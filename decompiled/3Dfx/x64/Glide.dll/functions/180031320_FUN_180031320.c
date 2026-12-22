/*
 * FUN_180031320 at 180031320
 * undefined __fastcall FUN_180031320(longlong param_1, longlong param_2, undefined8 param_3, ulonglong param_4, uint param_5, uint param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 180031320-180031852
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180031320(longlong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  uint param_5,uint param_6,uint param_7,uint param_8,byte param_9)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  undefined8 uVar10;
  undefined *puVar11;
  int *piVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 uVar17;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58 [3];
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  uVar5 = (uint)param_3;
  uVar10 = 0;
  uVar15 = param_4;
  FUN_18001bd88(*(longlong *)(param_1 + 0x140),'\0');
  bVar4 = true;
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2c98) = *(undefined4 *)(param_2 + 0x6c);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf0) = (float)*(uint *)(param_2 + 0x20);
  *(float *)(*(longlong *)(param_1 + 0x140) + 0x2bf4) = (float)*(uint *)(param_2 + 0x24);
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x3170) = 1;
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2ae4);
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2ae4) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
  if (*(char *)(param_2 + 0x95) == '\0') {
    DAT_18006b604 = (-(*(char *)(param_2 + 0x48) != '\0') & 0xf9U) + 0xf;
    DAT_18006b624 = -(*(char *)(param_2 + 0x48) != '\0') & 0xf;
    if ((*(char *)(param_2 + 0x48) != '\0') &&
       ((*(int *)(param_2 + 0x10) == 5 ||
        ((*(byte *)(*(longlong *)(param_1 + 0x140) + 0x2984) & 0x80) != 0)))) {
      DAT_18006b604 = '\0';
    }
    FUN_18004bf60(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),
                  (int *)&DAT_18006b5e0,uVar15,-1);
    _DAT_18006b570 = 1;
    _DAT_18006b574 = 1;
    piVar12 = (int *)&DAT_18006b5a8;
    lVar8 = *(longlong *)(param_1 + 0x140);
    if (*(char *)(param_2 + 0x48) != '\0') {
      piVar12 = (int *)&DAT_18006b570;
    }
    FUN_18004bfd4(*(longlong *)(lVar8 + 0x31b0),(ulonglong)*(uint *)(lVar8 + 0x31b8),piVar12,
                  *(int *)(lVar8 + 0x2a98));
    FUN_18004c158(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),
                  (uint *)&DAT_18006b548);
    _DAT_18006b5b4 = 0;
  }
  else {
    FUN_18001b5d4(*(longlong *)(param_1 + 0x140),uVar10,param_3,uVar15);
  }
  local_58[0] = 0.0;
  local_58[1] = 0.0;
  local_48 = 0;
  local_58[2] = (float)*(uint *)(param_2 + 0x28);
  local_44 = 0x3f800000;
  local_4c = (float)*(uint *)(param_2 + 0x2c);
  lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0);
  FUN_18004c1c0(lVar8,(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),local_58);
  uVar2 = *(uint *)(param_2 + 0x28);
  if ((uVar2 != *(uint *)(param_2 + 0x20)) || (*(int *)(param_2 + 0x2c) != *(int *)(param_2 + 0x24))
     ) {
    bVar6 = FUN_18001f974(lVar8,*(int *)(*(longlong *)(param_1 + 0x140) + 0x2c98),
                          *(int *)(*(longlong *)(param_1 + 0x140) + 0x2c94));
    if (bVar6) {
      puVar11 = &DAT_180062298;
      goto LAB_18003155c;
    }
  }
  bVar4 = false;
  puVar11 = &DAT_180062270;
LAB_18003155c:
  uVar7 = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x2984) & 0x7f;
  if (uVar7 == 0) {
    iVar9 = 0;
  }
  else if (uVar7 == 1) {
    iVar9 = 1;
  }
  else {
    iVar9 = -1;
    if (uVar7 == 2) {
      iVar9 = 2;
    }
  }
  iVar3 = *(int *)(*(longlong *)(param_1 + 0x140) + 0x2988);
  iVar14 = -1;
  if (iVar3 == 0) {
    iVar14 = 0;
  }
  else if (iVar3 == 1) {
    iVar14 = 1;
  }
  else if (iVar3 == 2) {
    iVar14 = 2;
  }
  lVar8 = 0;
  if (iVar9 != -1) {
    lVar8 = (longlong)iVar9 * 0x180 + 0x148 + param_1;
  }
  lVar13 = param_2;
  if (*(char *)(param_2 + 0x48) != '\0') {
    lVar13 = lVar8;
  }
  lVar8 = 0;
  if (iVar14 != -1) {
    lVar8 = (longlong)iVar14 * 0x180 + 0x148 + param_1;
  }
  if (*(char *)(param_2 + 0x48) != '\0') {
    lVar8 = param_2;
  }
  if (lVar13 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined8 *)(lVar13 + 0xe0);
  }
  if (lVar8 == 0) {
    lVar16 = 0;
    uVar17 = 0;
  }
  else {
    lVar16 = *(longlong *)(lVar8 + 0x168);
    uVar17 = *(undefined8 *)(lVar8 + 0xe0);
  }
  if (((lVar13 != 0) && (lVar8 != 0)) &&
     ((*(int *)(lVar13 + 0x28) != *(int *)(lVar8 + 0x28) ||
      (*(int *)(lVar13 + 0x2c) != *(int *)(lVar8 + 0x2c))))) {
    if (*(char *)(param_2 + 0x48) == '\0') {
      uVar17 = 0;
      lVar16 = 0;
    }
    else {
      uVar10 = 0;
    }
  }
  uVar7 = *(uint *)(param_2 + 0x24);
  if (bVar4) {
    local_6c = -(0.49 / ((float)*(uint *)(param_2 + 0x2c) / (float)uVar7));
    local_70 = -(0.49 / ((float)uVar2 / (float)*(uint *)(param_2 + 0x20)));
  }
  else {
    local_6c = 0.005;
    local_70 = 0.005;
  }
  local_64 = (float)param_6;
  local_68 = (float)param_5;
  local_60 = (float)param_7;
  local_5c = (float)param_8;
  uVar2 = uVar7 - param_6;
  if (*(int *)(param_2 + 0x70) != 1) {
    uVar2 = param_6;
  }
  uVar7 = uVar7 - param_8;
  if (*(int *)(param_2 + 0x70) != 1) {
    uVar7 = param_8;
  }
  local_78 = local_68 + local_70;
  local_70 = local_60 + local_70;
  local_74 = (float)uVar2 + local_6c;
  local_6c = (float)uVar7 + local_6c;
  FUN_180030df0(param_1,&local_68,&local_78,
                *(longlong *)
                 (param_1 + 0x5c8 +
                 (ulonglong)
                 *(ushort *)
                  (puVar11 +
                  (ulonglong)
                  (-(uint)(*(char *)(param_2 + 0x95) != '\0') & 2 |
                   (uint)(*(char *)(param_2 + 0x48) != '\0') | (uVar5 & 0xff) << 2 |
                  ((uint)param_4 & 0xff) << 3) * 2) * 8),
                *(undefined8 *)
                 (param_2 + 0x120 + (ulonglong)(-(uint)((char)param_4 != '\0') & 0x30)),
                *(undefined8 *)
                 (param_2 + 0x128 + (ulonglong)(-(uint)((char)param_4 != '\0') & 0x30)),uVar10,
                uVar17,lVar16,param_9);
  FUN_18001bd10(*(longlong *)(param_1 + 0x140));
  *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x2ae4) = uVar1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be1) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be0) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be2) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2be3) = 1;
  return;
}

