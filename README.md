Biblioteka në C++
Ky projekt është realizuar në gjuhën programuese C++ dhe ka për qëllim simulimin e huazimit dhe kthimit të librit Princi i vogël në një bibliotekë që ka gjithsej tri kopje të këtij libri.
Programi mundëson shfaqjen e të dhënave të librit, huazimin dhe kthimin e tij, si dhe paraqitjen e numrit të kopjeve të lira dhe të huazuara.
Funksionet e programit
•	shfaqLibrin() – shfaq titullin e librit dhe numrin e kopjeve të lira.
•	huazoLibrin() – mundëson huazimin e një kopjeje nëse ka kopje të lira.
•	ktheLibrin() – mundëson kthimin e një kopjeje të huazuar.
•	shfaqRaportin() – paraqet numrin e kopjeve gjithsej, kopjeve të lira dhe kopjeve të huazuara.
•	main() – paraqet menynë kryesore dhe mundëson zgjedhjen e funksioneve nga përdoruesi.
Si të ekzekutohet programi
Kodi burimor gjendet në fajllin vegla.cpp.
Për kompiliimin e programit përdoret komanda:
g++ vegla.cpp -o biblioteka.exe
Për ekzekutimin e programit në Windows PowerShell përdoret:
.\biblioteka.exe
Si të kontribuohet në projekt
1.	Përditësohet dega lokale main me komandën git pull.
2.	Krijohet një degë e re për funksionin që do të punohet.
3.	Ndryshimet ruhen me një commit përshkrues dhe dërgohen me git push.
4.	Hapet një Pull Request drejt degës main për rishikim nga anëtarët e grupit.
5.	Pas rishikimit dhe bashkimit të ndryshimeve, përditësohet përsëri dega lokale main.
