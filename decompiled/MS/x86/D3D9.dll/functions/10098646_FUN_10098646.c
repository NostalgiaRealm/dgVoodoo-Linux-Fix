/*
 * FUN_10098646 at 10098646
 * undefined4 __stdcall FUN_10098646(int param_1)
 * Address ranges: 10098646-100986b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10098646(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0;
  FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  iVar1 = (**(code **)(*(int *)(&DAT_100e02e8)[*(int *)(iVar1 + -0x58c4) * 0x8a] + 0x98))();
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      uVar2 = 0x88760870;
      goto LAB_10098698;
    }
    if (iVar1 == 3) {
      uVar2 = 0x88760868;
      goto LAB_10098698;
    }
    if (iVar1 != 4) goto LAB_10098698;
  }
  uVar2 = 0x88760874;
LAB_10098698:
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return uVar2;
}

