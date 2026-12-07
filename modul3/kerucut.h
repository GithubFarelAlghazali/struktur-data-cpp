#ifndef KERUCUT_H_INCLUDED
#define KERUCUT_H_INCLUDED
struct kerucut{
    float r,t;
};

void inputNilaiKerucut(kerucut &k);
float hitungVolume(kerucut k);
#endif // KERUCUT_H_INCLUDED
