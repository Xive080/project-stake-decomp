# wow2 g1
- nlSpriteSetImaginaryScreenSize 0x001ADD10: nomatch - orig f0=1.0f, div f1=f0/f12, div f0=f0/f13, both stores at end; we always get 1.0f in f1 and first result stored before 2nd div (many orderings/temps/c++ tried)
- nlDofTexRGB16 0x001A5A10: nomatch - orig loads 10 once in beqz delay slot; we duplicate 'addiu v0,10' at branch target (44 B vs 40 B); if/else/ternary/temp variants all duplicate
- nlLength 0x001AFAE0: nomatch - only diff: orig 'move a2,a1' scheduled before 'addiu sp,-0x20' (we emit addiu first); tried c/c++, temps, arrays, inline wrappers, return types
- nlTmrInit 0x001AF800: nomatch - 'long i' gives exact schedule (addiu after 3rd sw) but emits daddiu instead of addiu (1 word differs); 'int i' puts addiu before 3rd sw; unsigned gives sltiu
