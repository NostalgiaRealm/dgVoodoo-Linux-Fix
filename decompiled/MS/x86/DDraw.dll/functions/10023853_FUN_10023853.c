/*
 * FUN_10023853 at 10023853
 * undefined4 * __thiscall FUN_10023853(void * this, undefined1 param_1)
 * Address ranges: 10023853-100239c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10023853(void *this,undefined1 param_1)

{
  undefined4 *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined ***)this = &PTR_FUN_10064aec;
  *(undefined4 *)((int)this + 0x40) = 0;
  this_00 = (undefined4 *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 **)((int)this + 0x14) = (undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_100626dc;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_10064a6c;
  *this_00 = 0;
  FUN_10061abc((int *)((int)this + 0x4c),0,0xa8);
  *(undefined1 *)((int)this + 0x14e) = param_1;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined1 *)((int)this + 0x14f) = 0;
  *(undefined1 *)((int)this + 0x151) = 0;
  *(undefined ***)this = &PTR_FUN_10064a90;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_1006463c;
  *(undefined ***)((int)this + 0x38) = &PTR_FUN_10064618;
  *(undefined4 *)((int)this + 0x124) = 1;
  puVar3 = (undefined4 *)((int)this + 0xf4);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar1 = FUN_10024e98(this);
  *(char *)((int)this + 0x150) = (char)uVar1;
  if ((char)uVar1 != '\0') {
    FUN_1002709b(this_00,&DAT_10062570,0);
    FUN_1002709b(this_00,&DAT_10062390,(int)this + 4);
    FUN_1002709b(this_00,&DAT_100623a0,0);
    FUN_1002709b(this_00,&DAT_100623b0,0);
    FUN_1002709b(this_00,&DAT_100623c0,(int)this + 8);
    FUN_1002709b(this_00,&DAT_10062450,0);
  }
  return this;
}

