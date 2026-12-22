/*
 * FUN_10084890 at 10084890
 * undefined FUN_10084890(void)
 * Address ranges: 10084890-10084a2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10084890(int param_1,int param_2,uint param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong extraout_x15;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  
  param_4[1] = 0;
  *param_4 = 0;
  *(undefined4 *)(param_4 + 2) = 0;
  if (param_3 < 2) {
    piVar1 = (int *)(param_1 + 4);
    uVar5 = FUN_1007bf58(*piVar1,param_2,param_3 + 1);
    if ((uVar5 & 1) != 0) {
      iVar2 = *piVar1 + *(int *)(param_2 + 8) * 0x1700;
      *(undefined4 *)param_4 = *(undefined4 *)(param_2 + param_3 * 4 + 0xd7c);
      puVar3 = (undefined4 *)
               FUN_1006f650(*(undefined4 *)(iVar2 + 0x1cd8),auStack_38,
                            *(undefined4 *)(param_2 + 0xd84),param_3);
      *(undefined4 *)(param_4 + 1) = *puVar3;
      puVar3 = (undefined4 *)
               FUN_1006f650(*(undefined4 *)(iVar2 + 0x1cdc),auStack_34,
                            *(undefined4 *)(param_2 + 0xd88),param_3);
      *(undefined4 *)((int)param_4 + 0xc) = *puVar3;
      local_40 = *(undefined4 *)param_4;
      local_3c = 0;
      iVar4 = *(int *)(*piVar1 + 0x176c0);
      iVar2 = iVar4 + 0x1c;
      (*(code *)PTR_FUN_100b203c)(iVar2);
      uVar6 = 0;
      iVar4 = FUN_1006a4b0(iVar4,&local_40);
      if (iVar4 != 0) {
        iVar4 = FUN_1006a690(iVar4 + 4,&local_3c);
        if (iVar4 == 0) {
          local_3c = 0xffffffff;
          iVar4 = FUN_1006a690(extraout_x15 & 0xffffffff,&local_3c);
          if (iVar4 == 0) goto LAB_100849d4;
        }
        uVar6 = *(undefined4 *)(iVar4 + 0xc);
      }
LAB_100849d4:
      (*(code *)PTR_FUN_100b2090)(iVar2);
      *(undefined4 *)((int)param_4 + 4) = uVar6;
      *(undefined4 *)(param_4 + 2) = *(undefined4 *)(&DAT_100ac228 + *(int *)(param_2 + 0x2c) * 4);
      return 1;
    }
  }
  return 0;
}

