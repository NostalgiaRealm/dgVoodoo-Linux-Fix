/*
 * FUN_100986c8 at 100986c8
 * undefined4 __stdcall FUN_100986c8(int param_1)
 * Address ranges: 100986c8-10098737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100986c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  iVar1 = (**(code **)(*(int *)(&DAT_100e12e8)[*(int *)(iVar1 + -0x58c4) * 0x8c] + 0x98))();
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      uVar2 = 0x88760870;
      goto LAB_1009871a;
    }
    if (iVar1 == 3) {
      uVar2 = 0x88760868;
      goto LAB_1009871a;
    }
    if (iVar1 != 4) goto LAB_1009871a;
  }
  uVar2 = 0x88760874;
LAB_1009871a:
  FUN_10003f38((char *)((int)&param_1 + 3));
  return uVar2;
}

