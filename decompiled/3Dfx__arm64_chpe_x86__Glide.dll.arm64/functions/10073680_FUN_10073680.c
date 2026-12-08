/*
 * FUN_10073680 at 10073680
 * undefined FUN_10073680(void)
 * Address ranges: 10073680-100737af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10073680(int param_1,int param_2,uint param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined1 auStack_40 [16];
  
  param_4[1] = 0;
  *param_4 = 0;
  *(undefined4 *)(param_4 + 2) = 0;
  if (param_3 < 2) {
    piVar1 = (int *)(param_1 + 4);
    uVar5 = FUN_1006ba48(*piVar1,param_2,param_3 + 1);
    if ((uVar5 & 1) != 0) {
      iVar2 = *piVar1 + *(int *)(param_2 + 8) * 0x1700;
      *(undefined4 *)param_4 = *(undefined4 *)(param_2 + param_3 * 4 + 0xd7c);
      puVar3 = (undefined4 *)
               FUN_1005f460(*(undefined4 *)(iVar2 + 0x1cd8),auStack_40,
                            *(undefined4 *)(param_2 + 0xd84),param_3);
      *(undefined4 *)(param_4 + 1) = *puVar3;
      puVar3 = (undefined4 *)
               FUN_1005f460(*(undefined4 *)(iVar2 + 0x1cdc),auStack_40,
                            *(undefined4 *)(param_2 + 0xd88),param_3);
      *(undefined4 *)((int)param_4 + 0xc) = *puVar3;
      uVar4 = FUN_10059fc0(*(undefined4 *)(*piVar1 + 0x176c0),*(undefined4 *)param_4);
      *(undefined4 *)((int)param_4 + 4) = uVar4;
      *(undefined4 *)(param_4 + 2) = *(undefined4 *)(&DAT_10097938 + *(int *)(param_2 + 0x2c) * 4);
      return 1;
    }
  }
  return 0;
}

