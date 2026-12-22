/*
 * FUN_100801d0 at 100801d0
 * undefined FUN_100801d0(void)
 * Address ranges: 100801d0-100804bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100801d0(int param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined4 local_70;
  int local_6c;
  undefined4 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined4 local_50;
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar12 = *(int *)(param_2 + 8);
  if (*(int *)(param_2 + 4) != 0) {
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (*(int *)(param_2 + 4),param_2,param_2 + 0xd6c);
    (*extraout_w11)(uVar10,&DAT_100a20a8);
  }
  uVar10 = (*pcVar9)();
  uVar10 = (*extraout_w11_00)(uVar10);
  *(undefined4 *)(param_2 + 0xd68) = uVar10;
  piVar4 = (int *)(param_1 + iVar12 * 0x1700 + 0x1cdc);
  uVar11 = FUN_100655e0(*piVar4,2);
  puVar1 = (uint *)(param_2 + 0xd78);
  *puVar1 = uVar11;
  if (uVar11 != 0xffffffff) {
    local_58 = 0;
    local_50 = 0;
    uVar11 = 0;
    local_60 = *(undefined4 *)(&DAT_100a1958 + *(int *)(param_2 + 0x2c) * 4);
    uStack_5c = 4;
    local_6c = param_1;
    uStack_68 = param_3;
    do {
      puVar2 = (undefined4 *)(param_2 + uVar11 * 4 + 0xd70);
      uVar10 = (*pcVar9)();
      iVar12 = (*extraout_w11_01)(uVar10,uVar11,&DAT_100a0b80,puVar2);
      if (iVar12 < 0) {
        if (uVar11 == 0) {
          uVar11 = *puVar1;
          if (uVar11 != 0xffffffff) {
            iVar7 = *piVar4;
            iVar12 = iVar7 + 0x1c;
            (*(code *)PTR_FUN_100a703c)(iVar12);
            uVar6 = uVar11 & 0xffff;
            uVar3 = uVar6 + 2;
            if (uVar6 < uVar3) {
              iVar7 = *(int *)(*(int *)(iVar7 + 0x34) + (uVar11 >> 0x10) * 8 + 4);
              do {
                uVar11 = -1 << (ulonglong)(uVar6 & 0x1f);
                uVar8 = uVar6 >> 5;
                uVar6 = (uVar6 & 0xffffffe0) + 0x20;
                puVar5 = (uint *)(iVar7 + uVar8 * 4);
                if (uVar3 < uVar6) {
                  uVar11 = 0xffffffffU >> (ulonglong)(0x20 - uVar3 & 0x1f) & uVar11;
                }
                *puVar5 = *puVar5 & (uVar11 ^ 0xffffffff);
              } while (uVar6 < uVar3);
            }
            (*(code *)PTR_FUN_100a7090)(iVar12);
          }
          *puVar1 = 0xffffffff;
          return 0;
        }
        do {
          uVar10 = (*pcVar9)();
          (*extraout_w11_03)(uVar10);
        } while( true );
      }
      FUN_10066150(*piVar4,&local_70,*puVar1,uVar11);
      uVar10 = (*pcVar9)();
      (*extraout_w11_02)(uVar10,*puVar2,&local_60,local_70);
      uVar11 = uVar11 + 1;
    } while (uVar11 < 2);
    FUN_1007f9f8(local_6c,param_2,uStack_68);
  }
  return 1;
}

