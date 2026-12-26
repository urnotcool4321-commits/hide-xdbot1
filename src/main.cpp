#include <Geode/Geode.hpp>
#include <Geode/modify/PauseLayer.hpp>

using namespace geode::prelude;

class $modify(MyPauseLayer, PauseLayer) {
    void customSetup() {
        PauseLayer::customSetup();

        // Gunakan queueInMainThread agar berjalan setelah mod xdBot selesai menambahkan tombolnya
        Loader::get()->queueInMainThread([this]() {
            if (auto xdBtn = this->getChildByID("zilko.xdbot/button")) {
                
                // PILIH SALAH SATU OPSI DI BAWAH INI:

                // Opsi A: Sembunyikan tombol secara permanen
                xdBtn->setVisible(false);

                // Opsi B: Pindahkan posisi X, Y (hapus tanda // di bawah jika ingin menggeser)
                // xdBtn->setPosition({130.f, 280.f});
                
                // Opsi C: Ubah ukuran skala tombol (opsional)
                // xdBtn->setScale(0.75f);
            }
        });
    }
};
