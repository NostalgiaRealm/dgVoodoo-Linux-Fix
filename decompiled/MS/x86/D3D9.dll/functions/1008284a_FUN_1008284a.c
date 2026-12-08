/*
 * FUN_1008284a at 1008284a
 * undefined __thiscall FUN_1008284a(void * this, int param_1, int param_2)
 * Address ranges: 1008284a-100828a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008284a(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x90) != 0) {
    uVar1 = FUN_10082664(this,(int)this + 0x84,(int)this + 0x48,this,this,param_1,param_2,
                         (RECT *)(*(int *)((int)this + 0x5c) + 0x10 +
                                 (*(int *)((int)this + 0x2c) * param_2 + param_1) * 0x20));
    if ((char)uVar1 != '\0') {
      *(undefined4 *)((int)this + 0xe8) = 0;
      *(undefined4 *)((int)this + 0xec) = 0;
    }
  }
  return;
}

