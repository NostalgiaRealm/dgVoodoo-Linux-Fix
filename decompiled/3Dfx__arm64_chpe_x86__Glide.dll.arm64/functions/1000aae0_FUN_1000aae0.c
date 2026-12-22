/*
 * FUN_1000aae0 at 1000aae0
 * undefined FUN_1000aae0(void)
 * Address ranges: 1000aae0-1000ad2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000aae0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  int local_c0 [2];
  undefined1 auStack_b8 [40];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  code *pcStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  wchar16 *local_4c;
  
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_70 = 3;
  pcStack_6c = FUN_1000a500;
  local_54 = (*(code *)__hybrid_CompilerIAT)(4);
  local_4c = u_DGVOODOOCOMM_1009f610;
  uStack_50 = 0;
  sVar5 = (*(code *)PTR_FUN_100a71d0)(&local_70);
  if (sVar5 != 0) {
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    piVar1 = (int *)(param_1 + 0x314);
    iVar6 = (*(code *)PTR_FUN_100a7144)
                      (0,u_DGVOODOOCOMM_1009f610,&local_90,0,0x80000000,0x80000000,0x80000000,
                       0x80000000,0xfffffffd);
    *piVar1 = iVar6;
    (*(code *)PTR_FUN_100a71c0)(auStack_b8,0,0,0,0);
    uVar3 = DAT_100a97b8;
    if (*piVar1 != 0) {
      *(undefined1 *)(param_1 + 0x758) = 1;
      (*(code *)PTR_FUN_100a70c4)(uVar3);
      iVar6 = (*(code *)PTR_FUN_100a7170)(auStack_b8,0,0,0);
      while (0 < iVar6) {
        (*(code *)PTR_FUN_100a7204)(auStack_b8);
        (*(code *)PTR_FUN_100a7150)(auStack_b8);
        iVar6 = (*(code *)PTR_FUN_100a7170)(auStack_b8,0,0,0);
      }
      piVar2 = (int *)(param_1 + 0x330);
      iVar6 = (*(code *)PTR_FUN_100a719c)(*piVar2);
      bVar4 = iVar6 == 1;
      if (iVar6 == 1) {
        local_c0[0] = 0;
        (*(code *)PTR_FUN_100a7190)(*piVar2,local_c0);
        bVar4 = local_c0[0] == *(int *)(param_1 + 0x334);
      }
      if ((*piVar2 != 0) && (!bVar4)) {
        FUN_1000a458(param_1,1);
      }
      (*(code *)PTR_FUN_100a714c)(*piVar1);
      *piVar1 = 0;
    }
    (*(code *)PTR_FUN_100a720c)(sVar5,0);
  }
  uVar3 = DAT_100a97b8;
  *(undefined1 *)(param_1 + 0x758) = 0;
  (*(code *)PTR_FUN_100a70c4)(uVar3);
  return 1;
}

