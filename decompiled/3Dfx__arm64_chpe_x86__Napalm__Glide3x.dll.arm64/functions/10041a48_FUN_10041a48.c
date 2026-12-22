/*
 * FUN_10041a48 at 10041a48
 * undefined FUN_10041a48(void)
 * Address ranges: 10041a48-10042063
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041a48(int param_1,int param_2,float param_3,byte param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  char *pcVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  ushort uVar14;
  bool bVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  uint *local_90;
  uint local_8c;
  uint uStack_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  piVar1 = (int *)(param_1 + 0x138);
  local_a0 = param_3;
  local_8c = param_5;
  uStack_88 = param_6;
  local_84 = param_7;
  local_80 = param_8;
  FUN_10017308(*piVar1,0);
  *(undefined4 *)(*piVar1 + 0x2e68) = *(undefined4 *)(param_2 + 0x5c);
  puVar2 = (uint *)(param_2 + 0x20);
  *(float *)(*piVar1 + 0x2dc0) = (float)*puVar2;
  puVar3 = (uint *)(param_2 + 0x24);
  *(float *)(*piVar1 + 0x2dc4) = (float)*puVar3;
  *(undefined1 *)(*piVar1 + 0x3650) = 1;
  local_7c = *(undefined4 *)(*piVar1 + 0x2ca4);
  *(undefined4 *)(*piVar1 + 0x2ca4) = 1;
  local_78 = 1;
  *(undefined1 *)(*piVar1 + 0x2daa) = 1;
  if (*(char *)(param_2 + 0x7d) == '\0') {
    pcVar4 = (char *)(param_2 + 0x48);
    DAT_100b43d4 = 0xf;
    DAT_100b43b4 = 8;
    if (*pcVar4 == '\0') {
      DAT_100b43b4 = DAT_100b43d4;
    }
    if (*pcVar4 == '\0') {
      DAT_100b43d4 = 0;
    }
    if ((*pcVar4 != '\0') &&
       ((*(int *)(param_2 + 0x10) == 5 || *(int *)(param_2 + 0x10) == 8 ||
        ((*(uint *)(*piVar1 + 0x2b1c) >> 7 & 1) != 0)))) {
      DAT_100b43b4 = 0;
    }
    FUN_10077798(*(undefined4 *)(*piVar1 + 0x3680),*(undefined4 *)(*piVar1 + 0x3684),&DAT_100b4390);
    DAT_100b44d0 = 0x100000001;
    DAT_100b44dc = 0;
    DAT_100b44a4 = *(undefined4 *)(*piVar1 + 0x2c2c);
    iVar11 = *piVar1;
    puVar7 = &DAT_100b44d0;
    if (*pcVar4 == '\0') {
      puVar7 = (undefined8 *)0x100b4498;
    }
    FUN_10077af8(*(undefined4 *)(iVar11 + 0x3680),*(undefined4 *)(iVar11 + 0x3684),puVar7,
                 *(undefined4 *)(iVar11 + 0x2c58));
    FUN_10077dd0(*(undefined4 *)(*piVar1 + 0x3680),*(undefined4 *)(*piVar1 + 0x3684),0x100b4508);
    DAT_100b44a4 = 0;
  }
  else {
    FUN_10016ad8(*piVar1);
  }
  puVar5 = (uint *)(param_2 + 0x28);
  local_60 = 0;
  local_50 = 0;
  local_58 = (float)*puVar5;
  puVar6 = (uint *)(param_2 + 0x2c);
  fStack_54 = (float)*puVar6;
  local_4c = 0x3f800000;
  local_90 = puVar5;
  uVar18 = FUN_10078288(*(undefined4 *)(*piVar1 + 0x3680),*(undefined4 *)(*piVar1 + 0x3684),
                        &local_60);
  if (((*puVar5 == *puVar2) && (*puVar6 == *puVar3)) ||
     (uVar19 = FUN_1001dc20(uVar18,*(undefined4 *)(*piVar1 + 0x2e68),
                            *(undefined4 *)(*piVar1 + 0x2e64)), (uVar19 & 1) == 0)) {
    bVar15 = false;
  }
  else {
    bVar15 = true;
  }
  puVar8 = &DAT_100aa1a0;
  if (bVar15) {
    puVar8 = &DAT_100aa1d8;
  }
  uVar12 = (uint)(*(char *)(param_2 + 0x48) != '\0') |
           (uint)(*(char *)(param_2 + 0x7d) != '\0') << 1 | ((uint)local_a0 & 0xff) << 2 |
           (uint)param_4 << 3;
  if (*(char *)(param_2 + 0x7f) != '\0') {
    uVar12 = ((uint)local_a0 & 0xff ^ 1) + 0x10;
  }
  uVar14 = *(ushort *)(puVar8 + uVar12 * 2);
  if (*(char *)(param_2 + 0x7f) != '\0') {
    iVar11 = *piVar1;
    local_a0 = *(float *)(iVar11 + *(int *)(param_2 + 0x74) * 4 + 0x7334);
    fStack_9c = *(float *)(iVar11 + *(int *)(param_2 + 0x78) * 4 + 0x7334);
    FUN_10078408(*(undefined4 *)(iVar11 + 0x3680),*(undefined4 *)(iVar11 + 0x3684),0x1c,2,&local_a0)
    ;
  }
  iVar16 = FUN_100202d8(param_1,*(uint *)(*piVar1 + 0x2b1c) & 0x7f);
  iVar17 = FUN_100202d8(param_1,*(undefined4 *)(*piVar1 + 0x2b20));
  cVar13 = *(char *)(param_2 + 0x48);
  iVar11 = param_1 + iVar16 * 0x104 + 0x13c;
  if (iVar16 == -1) {
    iVar11 = 0;
  }
  if (cVar13 == '\0') {
    iVar11 = param_2;
  }
  iVar16 = param_1 + iVar17 * 0x104 + 0x13c;
  if (iVar17 == -1) {
    iVar16 = 0;
  }
  iVar17 = param_2;
  if (cVar13 == '\0') {
    iVar17 = iVar16;
  }
  iVar16 = 0xd4;
  if (param_4 != 0) {
    iVar16 = 0xec;
  }
  iVar22 = 0xd8;
  if (param_4 != 0) {
    iVar22 = 0xf0;
  }
  if (iVar11 == 0) {
    uVar20 = 0;
  }
  else {
    uVar20 = *(undefined4 *)(iVar11 + 0xb4);
  }
  if (iVar17 == 0) {
    uVar23 = 0;
    uVar21 = 0;
  }
  else {
    uVar23 = *(undefined4 *)(iVar17 + 0xf8);
    uVar21 = *(undefined4 *)(iVar17 + 0xb4);
  }
  if (((iVar11 != 0) && (iVar17 != 0)) &&
     ((*(int *)(iVar11 + 0x28) != *(int *)(iVar17 + 0x28) ||
      (*(int *)(iVar11 + 0x2c) != *(int *)(iVar17 + 0x2c))))) {
    if (cVar13 == '\0') {
      uVar21 = 0;
      uVar23 = 0;
    }
    else {
      uVar20 = 0;
    }
  }
  uVar12 = *puVar3;
  if (bVar15) {
    local_98 = -(0.49 / ((float)*local_90 / (float)*puVar2));
    fStack_94 = -(0.49 / ((float)*puVar6 / (float)uVar12));
  }
  else {
    local_98 = 0.005;
    fStack_94 = 0.005;
  }
  local_70 = (float)local_8c;
  fStack_6c = (float)uStack_88;
  bVar15 = *(int *)(param_2 + 0x60) == 1;
  uVar9 = uStack_88;
  if (bVar15) {
    uVar9 = uVar12 - uStack_88;
  }
  local_68 = (float)local_84;
  fStack_64 = (float)local_80;
  local_a0 = local_70 + local_98;
  uVar10 = local_80;
  if (bVar15) {
    uVar10 = uVar12 - local_80;
  }
  fStack_9c = (float)uVar9 + fStack_94;
  local_98 = local_68 + local_98;
  fStack_94 = (float)uVar10 + fStack_94;
  FUN_100417f0(param_1,&local_70,&local_a0,*(undefined4 *)(param_1 + (uint)uVar14 * 4 + 0x858),
               *(undefined4 *)(param_2 + iVar16),*(undefined4 *)(param_2 + iVar22),uVar20,uVar21,
               uVar23);
  FUN_10017090(*piVar1);
  *(undefined4 *)(*piVar1 + 0x2ca4) = local_7c;
  *(undefined1 *)(*piVar1 + 0x2da9) = (undefined1)local_78;
  *(undefined1 *)(*piVar1 + 0x2da8) = (undefined1)local_78;
  *(undefined1 *)(*piVar1 + 0x2daa) = (undefined1)local_78;
  *(undefined1 *)(*piVar1 + 0x2dab) = (undefined1)local_78;
  return;
}

