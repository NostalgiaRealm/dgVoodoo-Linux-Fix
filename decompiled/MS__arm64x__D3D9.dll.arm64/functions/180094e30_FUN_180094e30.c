/*
 * FUN_180094e30 at 180094e30
 * undefined FUN_180094e30(void)
 * Address ranges: 180094e30-180094edb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180094e30(longlong param_1,longlong *param_2,int param_3,int param_4)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  int local_50 [8];
  
  iVar3 = -0x7fffbffb;
  iVar1 = (**(code **)(*param_2 + 0x70))(param_2,local_50,0);
  if (-1 < iVar1) {
    if (((local_50[0] == 4) && (2 < *(int *)(param_1 + 0x44) - 3U)) &&
       (*(int *)(*(longlong *)(param_1 + 0x58) + 0x1300) == 0)) {
      param_3 = param_3 + *(int *)(param_1 + 0x3c) * param_4;
      uVar2 = FUN_1800edf40(*(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x1b900),param_2,param_3
                           );
      if ((uVar2 & 1) != 0) {
        return param_3;
      }
    }
    iVar3 = -1;
  }
  return iVar3;
}

