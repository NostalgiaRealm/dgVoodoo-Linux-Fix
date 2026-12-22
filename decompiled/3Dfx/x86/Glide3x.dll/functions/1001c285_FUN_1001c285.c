/*
 * FUN_1001c285 at 1001c285
 * undefined __thiscall FUN_1001c285(void * this, undefined4 param_1, uint param_2, int param_3)
 * Address ranges: 1001c285-1001c2dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001c285(void *this,undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  FUN_1001f402((void *)((int)this + 0x3d10),0,0);
  FUN_1000c6af((int)this);
  FUN_1001c222(this,param_1,param_2,param_3);
  uVar1 = 3;
  do {
    FUN_10020143(this,uVar1,param_2,param_3 + param_2);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  FUN_1000c75f((int)this);
  return;
}

