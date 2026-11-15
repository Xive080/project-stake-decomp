// SetFallParam__11TrainingBatFv @ 0x009ED600 (trnmod) - byte-match a mano
// lang: c
extern float func_1A7F10(void);
typedef struct B { char pad[0x1B4]; float a, b, c; } B;
void f(B *p){
  p->a = 3.0f * func_1A7F10() - 1.5f;
  p->b = 2.0f + func_1A7F10();
  p->c = 3.0f * func_1A7F10() - 1.5f;
}
