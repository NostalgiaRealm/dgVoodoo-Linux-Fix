/*
 * FUN_100042e6 at 100042e6
 * undefined __stdcall FUN_100042e6(void)
 * Address ranges: 100042e6-100043b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100042e6(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_1005a790 != '\0') {
    local_18 = 0x14;
    uVar3 = 0;
    do {
      if ((&DAT_1005a77c)[uVar3] != 0) {
        uVar7 = 0;
        uVar5 = uVar3;
        puVar2 = FUN_10013102();
        FUN_10014135(puVar2,uVar7,uVar5);
      }
      if ((&DAT_1005a770)[uVar3] != 0) {
        uVar7 = 1;
        uVar5 = uVar3;
        puVar2 = FUN_10013102();
        FUN_10014135(puVar2,uVar7,uVar5);
      }
      if ((&DAT_1005a77c)[uVar3] != 0) {
        puVar9 = &local_18;
        uVar4 = 0;
        uVar5 = uVar3;
        uVar7 = DAT_1005a768;
        uVar6 = DAT_1005a76c;
        iVar8 = DAT_1005a764;
        puVar2 = FUN_10013102();
        bVar1 = FUN_100140f1(puVar2,uVar4,uVar5,uVar7,uVar6,iVar8,puVar9);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          (&DAT_1005a77c)[uVar3] = local_14;
        }
      }
      if ((&DAT_1005a770)[uVar3] != 0) {
        puVar9 = &local_18;
        uVar4 = 1;
        uVar5 = uVar3;
        uVar7 = DAT_1005a768;
        uVar6 = DAT_1005a76c;
        iVar8 = DAT_1005a764;
        puVar2 = FUN_10013102();
        bVar1 = FUN_100140f1(puVar2,uVar4,uVar5,uVar7,uVar6,iVar8,puVar9);
        if (CONCAT31(extraout_var_00,bVar1) != 0) {
          (&DAT_1005a770)[uVar3] = local_14;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
  }
  return;
}

