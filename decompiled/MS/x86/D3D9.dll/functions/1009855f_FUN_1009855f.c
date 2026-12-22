/*
 * FUN_1009855f at 1009855f
 * undefined4 __stdcall FUN_1009855f(int param_1, int param_2)
 * Address ranges: 1009855f-100985db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009855f(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_1;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  iVar2 = (**(code **)(*(int *)(&DAT_100e12e8)[*(int *)(iVar1 + -0x58c4) * 0x8c] + 0x98))();
  if ((iVar2 == 2) || (param_2 == 0)) {
    uVar3 = 0x8876086c;
    if (iVar2 == 2) {
      uVar3 = 0x88760870;
    }
  }
  else {
    (**(code **)(*(int *)(&DAT_100e12e8)[*(int *)(iVar1 + -0x58c4) * 0x8c] + 0x9c))(param_2);
    uVar3 = 0;
  }
  FUN_10003f38((char *)((int)&param_1 + 3));
  return uVar3;
}

