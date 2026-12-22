/*
 * FUN_100642a0 at 100642a0
 * undefined FUN_100642a0(void)
 * Address ranges: 100642a0-100643cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100642a0(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_50 [4];
  
  iVar2 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar2 == 0) {
    FUN_1004f240(0);
  }
  iVar2 = -0x7ff8ffa9;
  if ((((param_4 != (undefined4 *)0x0) && (param_3 != (int *)0x0)) && (param_5 == 0)) &&
     (*param_3 == 0x14)) {
    *param_4 = 0;
    iVar2 = -0x7ff8fff2;
    uVar3 = FUN_10052b90(*(int *)(param_1 + 0xa70));
    if (uVar3 != 0) {
      iVar2 = FUN_10065510(uVar3,param_2,param_3);
      if ((iVar2 < 0) || (iVar2 = FUN_10064fb0(uVar3,&DAT_100a4540,param_4), iVar2 < 0)) {
        FUN_10064ee0(uVar3);
        FUN_10089570(uVar3,0x9c);
      }
      else {
        iVar1 = *(int *)(param_1 + 0xa70);
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 0xc);
          local_50[0] = uVar3;
          if (*(char *)(iVar1 + 0x1efc) != '\0') {
            FUN_10005970(iVar1 + 0xd8,local_50);
          }
        }
      }
    }
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar2;
}

