/*
 * FUN_100045bf at 100045bf
 * int __fastcall FUN_100045bf(int param_1)
 * Address ranges: 100045bf-1000463a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100045bf(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_18;
  int local_14;
  
  if (param_1 < 3) {
    iVar3 = (&DAT_10059770)[param_1];
    DAT_1005978c = param_1;
    if (iVar3 == 0) {
      puVar9 = &local_18;
      local_18 = 0x14;
      uVar4 = 1;
      iVar5 = param_1;
      uVar8 = DAT_10059768;
      uVar6 = DAT_1005976c;
      iVar7 = DAT_10059764;
      puVar2 = FUN_10012af0();
      bVar1 = FUN_10013b05(puVar2,uVar4,iVar5,uVar8,uVar6,iVar7,puVar9);
      if ((CONCAT31(extraout_var,bVar1) != 0) &&
         ((&DAT_10059770)[param_1] = local_14, iVar3 = local_14, DAT_10059790 == '\0')) {
        uVar8 = 1;
        puVar2 = FUN_10012af0();
        FUN_10013b49(puVar2,uVar8,param_1);
      }
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

