/*
 * FUN_100098a0 at 100098a0
 * undefined FUN_100098a0(void)
 * Address ranges: 100098a0-10009aeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100098a0(int param_1)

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
  pcStack_6c = FUN_100092c0;
  local_54 = (*(code *)__hybrid_CompilerIAT)(4);
  local_4c = u_DGVOODOOCOMM_1009e5e0;
  uStack_50 = 0;
  sVar5 = (*(code *)PTR_FUN_100a61d0)(&local_70);
  if (sVar5 != 0) {
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    piVar1 = (int *)(param_1 + 0x314);
    iVar6 = (*(code *)PTR_FUN_100a6144)
                      (0,u_DGVOODOOCOMM_1009e5e0,&local_90,0,0x80000000,0x80000000,0x80000000,
                       0x80000000,0xfffffffd);
    *piVar1 = iVar6;
    (*(code *)PTR_FUN_100a61c0)(auStack_b8,0,0,0,0);
    uVar3 = DAT_100a87b8;
    if (*piVar1 != 0) {
      *(undefined1 *)(param_1 + 0x758) = 1;
      (*(code *)PTR_FUN_100a60c4)(uVar3);
      iVar6 = (*(code *)PTR_FUN_100a6170)(auStack_b8,0,0,0);
      while (0 < iVar6) {
        (*(code *)PTR_FUN_100a6204)(auStack_b8);
        (*(code *)PTR_FUN_100a6150)(auStack_b8);
        iVar6 = (*(code *)PTR_FUN_100a6170)(auStack_b8,0,0,0);
      }
      piVar2 = (int *)(param_1 + 0x330);
      iVar6 = (*(code *)PTR_FUN_100a619c)(*piVar2);
      bVar4 = iVar6 == 1;
      if (iVar6 == 1) {
        local_c0[0] = 0;
        (*(code *)PTR_FUN_100a6190)(*piVar2,local_c0);
        bVar4 = local_c0[0] == *(int *)(param_1 + 0x334);
      }
      if ((*piVar2 != 0) && (!bVar4)) {
        FUN_10009218(param_1,1);
      }
      (*(code *)PTR_FUN_100a614c)(*piVar1);
      *piVar1 = 0;
    }
    (*(code *)PTR_FUN_100a620c)(sVar5,0);
  }
  uVar3 = DAT_100a87b8;
  *(undefined1 *)(param_1 + 0x758) = 0;
  (*(code *)PTR_FUN_100a60c4)(uVar3);
  return 1;
}

