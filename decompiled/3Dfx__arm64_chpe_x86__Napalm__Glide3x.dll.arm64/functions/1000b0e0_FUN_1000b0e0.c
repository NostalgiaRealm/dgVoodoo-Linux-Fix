/*
 * FUN_1000b0e0 at 1000b0e0
 * undefined FUN_1000b0e0(void)
 * Address ranges: 1000b0e0-1000b32b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000b0e0(int param_1)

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
  pcStack_6c = FUN_1000ab00;
  local_54 = (*(code *)__hybrid_CompilerIAT)(4);
  local_4c = u_DGVOODOOCOMM_100a9b18;
  uStack_50 = 0;
  sVar5 = (*(code *)PTR_FUN_100b21d4)(&local_70);
  if (sVar5 != 0) {
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    piVar1 = (int *)(param_1 + 0x314);
    iVar6 = (*(code *)PTR_FUN_100b2148)
                      (0,u_DGVOODOOCOMM_100a9b18,&local_90,0,0x80000000,0x80000000,0x80000000,
                       0x80000000,0xfffffffd);
    *piVar1 = iVar6;
    (*(code *)PTR_FUN_100b21c4)(auStack_b8,0,0,0,0);
    uVar3 = DAT_100b4a68;
    if (*piVar1 != 0) {
      *(undefined1 *)(param_1 + 0x758) = 1;
      (*(code *)PTR_FUN_100b20c4)(uVar3);
      iVar6 = (*(code *)PTR_FUN_100b2174)(auStack_b8,0,0,0);
      while (0 < iVar6) {
        (*(code *)PTR_FUN_100b2208)(auStack_b8);
        (*(code *)PTR_FUN_100b2154)(auStack_b8);
        iVar6 = (*(code *)PTR_FUN_100b2174)(auStack_b8,0,0,0);
      }
      piVar2 = (int *)(param_1 + 0x330);
      iVar6 = (*(code *)PTR_FUN_100b21a0)(*piVar2);
      bVar4 = iVar6 == 1;
      if (iVar6 == 1) {
        local_c0[0] = 0;
        (*(code *)PTR_FUN_100b2194)(*piVar2,local_c0);
        bVar4 = local_c0[0] == *(int *)(param_1 + 0x334);
      }
      if ((*piVar2 != 0) && (!bVar4)) {
        FUN_1000aa58(param_1,1);
      }
      (*(code *)PTR_FUN_100b2150)(*piVar1);
      *piVar1 = 0;
    }
    (*(code *)PTR_FUN_100b2210)(sVar5,0);
  }
  uVar3 = DAT_100b4a68;
  *(undefined1 *)(param_1 + 0x758) = 0;
  (*(code *)PTR_FUN_100b20c4)(uVar3);
  return 1;
}

