/*
 * FUN_1801a9648 at 1801a9648
 * undefined FUN_1801a9648(void)
 * Address ranges: 1801a9648-1801a970f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801a9648(longlong param_1,undefined8 param_2,int param_3,int param_4)

{
  int iVar1;
  ulonglong uVar2;
  code *extraout_x11;
  int iVar3;
  int local_50 [8];
  
  iVar3 = -0x7fffbffb;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar1 = (*extraout_x11)(param_2,local_50,0);
  if (-1 < iVar1) {
    if ((local_50[0] == 4) && (2 < *(int *)(param_1 + 0x44) - 3U)) {
      iVar3 = *(int *)(param_1 + 0x3c);
      uVar2 = FUN_18021b540(*(longlong *)(param_1 + 0x58) + 0x12c0);
      if ((uVar2 & 1) != 0) {
        param_3 = param_3 + iVar3 * param_4;
        uVar2 = FUN_180207348(*(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x1b900),param_2,
                              param_3);
        if ((uVar2 & 1) != 0) {
          return param_3;
        }
      }
    }
    iVar3 = -1;
  }
  return iVar3;
}

