# Smart Trash With Dual HC-SR04 Sensor

Proyek ini adalah sebuah **tempat sampah pintar** yang dirancang untuk meningkatkan efisiensi dan kenyamanan dalam pengelolaan sampah. Sistem menggunakan **dua sensor ultrasonik HC-SR04**, yaitu satu sensor untuk **mendeteksi keberadaan tangan pengguna** dan satu sensor untuk **memantau ketinggian sampah** di dalam tempat sampah secara real-time.

## **Fitur Utama:**

- **Otomatis Membuka Tutup Tempat Sampah :**  
  Sensor HC-SR04 bagian depan mendeteksi tangan pengguna pada **jarak kurang dari 7 cm**, sehingga tutup tempat sampah akan terbuka secara otomatis menggunakan motor servo.

- **Monitoring Ketinggian Sampah :**  
  Sensor HC-SR04 bagian dalam memantau jarak permukaan sampah terhadap tutup tempat sampah untuk mengetahui kondisi kapasitas tempat sampah.

- **Mode Penuh Otomatis :**  
  Ketika ketinggian sampah mencapai batas maksimum (**jarak ≤ 6 cm** dari sensor dalam), sistem akan masuk ke mode penuh sehingga tutup tempat sampah tidak dapat dibuka hingga sampah dikosongkan.

- **Indikator Status LED :**
  - 🟢 **Hijau** → Tempat sampah siap digunakan.
  - 🔴 **Merah** → Tutup tempat sampah sedang terbuka.
  - 🟡 **Kuning** → Tempat sampah penuh dan tidak dapat digunakan sementara.

- **Notifikasi Buzzer :**  
  Saat kondisi penuh terdeteksi, buzzer akan memberikan notifikasi berupa bunyi dua kali setiap 5 detik sebagai peringatan bahwa tempat sampah perlu dikosongkan.

- **Hemat Energi :**  
  Sistem hanya bekerja saat diperlukan sehingga penggunaan daya menjadi lebih efisien.

- **Higienis dan Ramah Lingkungan :**  
  Pengguna tidak perlu menyentuh tutup tempat sampah secara langsung sehingga kebersihan lebih terjaga.

## **Komponen yang Digunakan:**

- 2x Sensor HC-SR04
- 1x Holder Sensor HC-SR04
- 1x Motor Servo SG90S
- 1x Arduino Uno R3 SMD
- 1x Traffic Light LED ( Red, Yellow, Green )
- 1x Buzzer 5V
- 1x Breadboard Mini
- Jumper Cable **[ Secukupnya ]**

## Rangkaian & Sketsa Project

<img src="/image/sketch-1.png" alt="Rangkaian Project" style="border-radius:18px;">
<img src="/image/sketch-2.png" alt="Rangkaian Project Detail 1" style="border-radius:18px;">
<!-- <img src="/image/sketch-3.png" alt="Rangkaian Project Detail 2" style="border-radius:18px;"> -->

## Hasil Project

<img src="/image/1.jpeg" alt="Hasil Project 1" style="border-radius:18px;">
<img src="/image/2.jpeg" alt="Hasil Project 2" style="border-radius:18px;">
<img src="/image/3.jpeg" alt="Hasil Project 3" style="border-radius:18px;">
<img src="/image/4.jpeg" alt="Hasil Project 4" style="border-radius:18px;">

> Proyek ini cocok diterapkan di rumah, sekolah, kantor, maupun fasilitas umum untuk menciptakan lingkungan yang lebih bersih, higienis, dan modern dengan sistem pemantauan kapasitas sampah secara otomatis.

*Powered By FarSyaFad Tech 2026 | All Right Reserved | Created By Ahnaf Samih 🧑‍💻*