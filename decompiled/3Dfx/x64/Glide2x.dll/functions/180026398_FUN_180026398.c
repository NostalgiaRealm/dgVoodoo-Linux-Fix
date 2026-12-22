/*
 * FUN_180026398 at 180026398
 * undefined __fastcall FUN_180026398(longlong param_1, uint param_2, byte param_3, uint param_4)
 * Address ranges: 180026398-180026870
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026398(longlong param_1,uint param_2,byte param_3,uint param_4)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint *puVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  bool bVar18;
  float fVar19;
  longlong local_res8;
  uint local_res10;
  byte local_res18;
  uint local_res20;
  undefined8 local_208;
  float local_200;
  float local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e4;
  int local_1e0;
  int local_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined8 uStack_1b4;
  int local_1a8 [11];
  undefined1 local_17c;
  undefined1 local_154;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_18002e054(param_1 + 0x3b60,0,0);
  plVar1 = (longlong *)(param_1 + 0x34e8);
  FUN_180025a8c(plVar1,'\0',2);
  bVar4 = FUN_180018b0c(param_1);
  if ((*(int *)(param_1 + 0x2a60) == 0) || (*(int *)(param_1 + 0x2a64) != 1)) {
    bVar18 = false;
  }
  else {
    bVar18 = true;
  }
  FUN_18005dd90((undefined8 *)local_1a8,(undefined8 *)&DAT_180060d20,0x148);
  local_17c = *(undefined1 *)(param_1 + 0x2abc);
  if ((bVar18) || ((*(uint *)(param_1 + 0x2c0c) & 0xff0000) == 0)) {
    local_154 = 0xf;
  }
  else {
    local_154 = 0;
  }
  uVar6 = FUN_18001a038((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x19b8),local_1a8);
  *(undefined8 *)(param_1 + 0x3260) = uVar6;
  local_1e0 = *(int *)(param_1 + 0x2a60);
  local_1d8 = 8;
  uStack_1d0 = 0x30000ffff;
  local_1dc = *(int *)(param_1 + 0x2a64);
  local_1c8 = 0x300000003;
  uStack_1c0 = 8;
  uStack_1bc = 3;
  uStack_1b8 = 3;
  uStack_1b4 = 0x800000003;
  uVar6 = FUN_18001a2ec((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x19a0),&local_1e0);
  *(undefined8 *)(param_1 + 0x3278) = uVar6;
  uVar6 = FUN_18001a1fc((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x19e8),
                        (uint *)&DAT_180060cb0);
  bVar18 = *(int *)(param_1 + 0x2afc) != 0;
  *(undefined8 *)(param_1 + 0x3270) = uVar6;
  *(undefined1 *)(param_1 + 0x32da) = 1;
  cVar2 = *(char *)(param_1 + 0x32d9);
  *(bool *)(param_1 + 0x32d9) = bVar18;
  *(byte *)(param_1 + 0x3171) = *(byte *)(param_1 + 0x3171) | (bool)cVar2 != bVar18;
  FUN_180018ef4(param_1);
  iVar3 = *(int *)(param_1 + 0x2984);
  uVar5 = 0;
  uVar14 = 0;
  uVar15 = 0;
  uVar16 = 0;
  iVar9 = -1;
  if (iVar3 == 0) {
    iVar9 = 0;
  }
  else if (iVar3 == 1) {
    iVar9 = 1;
  }
  else if (iVar3 == 2) {
    iVar9 = 2;
  }
  iVar3 = *(int *)(param_1 + 0x2988);
  iVar12 = -1;
  if (iVar3 == 0) {
    iVar12 = 0;
  }
  else if (iVar3 == 1) {
    iVar12 = 1;
  }
  else if (iVar3 == 2) {
    iVar12 = 2;
  }
  lVar13 = (longlong)iVar9 * 0x170;
  lVar11 = 0;
  if (iVar9 != -1) {
    lVar11 = param_1 + 0x3630 + lVar13;
  }
  lVar10 = 0;
  if (iVar12 != -1) {
    lVar10 = (longlong)iVar12 * 0x170 + 0x3630 + param_1;
  }
  if (lVar11 != 0) {
    puVar8 = (uint *)&DAT_00000028;
    if (iVar9 != -1) {
      puVar8 = (uint *)(param_1 + 0x3658 + lVar13);
    }
    uVar5 = *puVar8;
    puVar8 = (uint *)&DAT_0000002c;
    if (iVar9 != -1) {
      puVar8 = (uint *)(param_1 + 0x365c + lVar13);
    }
    uVar14 = *puVar8;
    puVar8 = (uint *)&DAT_00000020;
    if (iVar9 != -1) {
      puVar8 = (uint *)(param_1 + 0x3650 + lVar13);
    }
    uVar15 = *puVar8;
    puVar8 = (uint *)&DAT_00000024;
    if (iVar9 != -1) {
      puVar8 = (uint *)(param_1 + 0x3654 + lVar13);
    }
    uVar16 = *puVar8;
  }
  local_208 = 0;
  local_1f8 = 0;
  local_1f4 = 0x3f800000;
  local_200 = (float)uVar5;
  local_1fc = (float)uVar14;
  FUN_18004770c(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),1,(longlong)&local_208);
  fVar19 = FUN_180020690(param_1,local_res10,local_res18,local_res20);
  FUN_18001922c(param_1,bVar4,'\0');
  FUN_1800197ac(param_1,bVar4);
  *(byte *)(param_1 + 0x3b98) = *(byte *)(param_1 + 0x3b98) | 1;
  puVar7 = FUN_18003fb00((longlong *)
                         (*(longlong *)(*(longlong *)(param_1 + 0x3628) + 0x31c0) + 0x1a00),
                         (byte *)&PTR_s_POSITION_18006b528,1);
  uVar6 = 0;
  FUN_180018eac(*(longlong *)(param_1 + 0x3628),5,puVar7,*(undefined8 *)(param_1 + 0x3b40),
                *(undefined8 *)(param_1 + 0x3b20));
  uVar6 = CONCAT71((int7)((ulonglong)uVar6 >> 8),bVar4);
  FUN_180019978(*(longlong *)(param_1 + 0x3628),bVar4);
  local_res8 = 0;
  uVar5 = FUN_180022d0c((longlong)plVar1,uVar6,&local_res8);
  uVar17 = (ulonglong)uVar5;
  if (local_res8 != 0) {
    *(undefined8 *)(local_res8 + uVar17 * 0x10) = 0;
    *(float *)(local_res8 + 8 + uVar17 * 0x10) = fVar19;
    *(undefined4 *)(local_res8 + 0xc + uVar17 * 0x10) = 0;
    *(float *)(local_res8 + 0x10 + uVar17 * 0x10) = (float)uVar15;
    *(undefined4 *)(local_res8 + 0x14 + uVar17 * 0x10) = 0;
    *(float *)(local_res8 + 0x18 + uVar17 * 0x10) = fVar19;
    *(undefined8 *)(local_res8 + 0x1c + uVar17 * 0x10) = 0;
    *(float *)(local_res8 + 0x24 + uVar17 * 0x10) = (float)uVar16;
    *(float *)(local_res8 + 0x28 + uVar17 * 0x10) = fVar19;
    *(undefined4 *)(local_res8 + 0x2c + uVar17 * 0x10) = 0;
    *(float *)(local_res8 + 0x30 + uVar17 * 0x10) = (float)uVar15;
    *(float *)(local_res8 + 0x34 + uVar17 * 0x10) = (float)uVar16;
    *(float *)(local_res8 + 0x38 + uVar17 * 0x10) = fVar19;
    *(undefined4 *)(local_res8 + 0x3c + uVar17 * 0x10) = 0;
    if (*(int *)(*(longlong *)(param_1 + 0x3b50) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x3b50) + 0x34) = 0;
    }
    local_1e4 = 0x10;
    local_1f0 = *(undefined8 *)(*(longlong *)(param_1 + 0x3b50) + 0x80);
    local_1e8 = *(undefined4 *)(*(longlong *)(param_1 + 0x3b50) + 0x30);
    FUN_180047258(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3628) + 0x31c0) + 0x1548),0,
                  1,(longlong)&local_1f0);
    FUN_180047a64(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3628) + 0x31c0) + 0x1548),4,
                  1,uVar5,0);
  }
  FUN_180020774(param_1,lVar11,lVar10,'\x0f','\x0f');
  FUN_180019a1c(param_1);
  FUN_180025ca4(plVar1);
  *(undefined4 *)(param_1 + 0x2be0) = 0x1010101;
  return;
}

