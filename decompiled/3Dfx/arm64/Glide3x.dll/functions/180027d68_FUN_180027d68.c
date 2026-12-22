/*
 * FUN_180027d68 at 180027d68
 * undefined __cdecl FUN_180027d68(longlong * param_1, longlong * param_2, undefined8 param_3, ulonglong param_4, uint param_5, uint param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 180027d68-18002823b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180027d68(longlong *param_1,longlong *param_2,undefined8 param_3,ulonglong param_4,
                  uint param_5,uint param_6,uint param_7,uint param_8,byte param_9)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined4 uVar5;
  char cVar6;
  ushort uVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  longlong *plVar12;
  undefined8 uVar13;
  longlong *extraout_x1;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined *puVar18;
  longlong lVar19;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  float local_68 [3];
  float fStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  lVar19 = param_1[0x28];
  uVar10 = (uint)param_3;
  plVar12 = param_2;
  uVar14 = param_4;
  if (*(char *)(lVar19 + 0x2c83) != '\0') {
    plVar12 = *(longlong **)(*(longlong *)(lVar19 + 0x3340) + 8);
    (**(code **)(*plVar12 + 0xe0))
              (plVar12,*(undefined8 *)
                        (lVar19 + ((ulonglong)*(uint *)(lVar19 + 0x2af0) + 0x33a) * 0x10));
    plVar12 = *(longlong **)(*(longlong *)(lVar19 + 0x3340) + 8);
    (**(code **)(*plVar12 + 0xe0))
              (plVar12,*(undefined8 *)
                        (lVar19 + (ulonglong)*(uint *)(lVar19 + 0x2af0) * 0x10 + 0x33a8));
    *(int *)(lVar19 + 0x2af0) = *(int *)(lVar19 + 0x2af0) + 1;
    plVar12 = extraout_x1;
  }
  *(undefined4 *)(param_1[0x28] + 0x2d38) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(float *)(param_1[0x28] + 0x2c90) = (float)*(uint *)(param_2 + 4);
  *(float *)(param_1[0x28] + 0x2c94) = (float)*(uint *)((longlong)param_2 + 0x24);
  *(undefined1 *)(param_1[0x28] + 0x32f0) = 1;
  uVar5 = *(undefined4 *)(param_1[0x28] + 0x2b7c);
  *(undefined4 *)(param_1[0x28] + 0x2b7c) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7a) = 1;
  if (*(char *)((longlong)param_2 + 0x95) == '\0') {
    DAT_18006e764 = 0xf;
    DAT_18006e744 = 8;
    if ((char)param_2[9] == '\0') {
      DAT_18006e744 = DAT_18006e764;
    }
    if ((char)param_2[9] == '\0') {
      DAT_18006e764 = 0;
    }
    if (((char)param_2[9] != '\0') &&
       (((int)param_2[2] == 5 || ((*(uint *)(param_1[0x28] + 0x29fc) >> 7 & 1) != 0)))) {
      DAT_18006e744 = 0;
    }
    FUN_180052400(*(longlong *)(param_1[0x28] + 0x3330),(ulonglong)*(uint *)(param_1[0x28] + 0x3338)
                  ,(int *)&DAT_18006e720,uVar14,-1);
    _DAT_18006e6b0 = 0x100000001;
    lVar19 = param_1[0x28];
    piVar1 = &DAT_18006e6b0;
    if ((char)param_2[9] == '\0') {
      piVar1 = (int *)&DAT_18006e6e8;
    }
    FUN_1800526a8(*(longlong *)(lVar19 + 0x3330),(ulonglong)*(uint *)(lVar19 + 0x3338),piVar1,
                  *(int *)(lVar19 + 0x2b30));
    FUN_180052970(*(ulonglong *)(param_1[0x28] + 0x3330),
                  (ulonglong)*(uint *)(param_1[0x28] + 0x3338),(uint *)&DAT_18006e688);
    DAT_18006e6f4 = 0;
  }
  else {
    FUN_1800103d8(param_1[0x28],plVar12,param_3,uVar14);
  }
  local_68[0] = 0.0;
  local_68[1] = 0.0;
  local_58 = 0;
  fStack_5c = (float)*(uint *)((longlong)param_2 + 0x2c);
  local_68[2] = (float)*(uint *)(param_2 + 5);
  local_54 = 0x3f800000;
  uVar13 = FUN_180052e58(*(longlong *)(param_1[0x28] + 0x3330),
                         (ulonglong)*(uint *)(param_1[0x28] + 0x3338),local_68);
  if ((((int)param_2[5] == (int)param_2[4]) &&
      (*(int *)((longlong)param_2 + 0x2c) == *(int *)((longlong)param_2 + 0x24))) ||
     (bVar9 = FUN_180015828(uVar13,*(int *)(param_1[0x28] + 0x2d38),
                            *(undefined4 *)(param_1[0x28] + 0x2d34)), !bVar9)) {
    puVar18 = &DAT_180066660;
    bVar9 = false;
  }
  else {
    puVar18 = &DAT_180066688;
    bVar9 = true;
  }
  uVar10 = uVar10 & 0xff;
  uVar11 = (uint)((char)param_2[9] != '\0') |
           (uint)(*(char *)((longlong)param_2 + 0x95) != '\0') << 1 | uVar10 << 2 |
           ((uint)param_4 & 0xff) << 3;
  if (*(char *)((longlong)param_2 + 0x97) != '\0') {
    uVar11 = (uVar10 ^ 1) + 0x10;
  }
  uVar7 = *(ushort *)(puVar18 + (ulonglong)uVar11 * 2);
  if (*(char *)((longlong)param_2 + 0x97) != '\0') {
    lVar19 = param_1[0x28];
    local_78 = *(undefined8 *)(lVar19 + (longlong)*(int *)((longlong)param_2 + 0x8c) * 8 + 0x7628);
    local_70 = *(undefined8 *)(lVar19 + (longlong)(int)param_2[0x12] * 8 + 0x7628);
    FUN_180052f50(*(longlong *)(lVar19 + 0x3330),(ulonglong)*(uint *)(lVar19 + 0x3338),0x1c,2,
                  (longlong)&local_78);
  }
  uVar10 = FUN_180016998(param_1,*(uint *)(param_1[0x28] + 0x29fc) & 0x7f);
  uVar11 = FUN_180016998(param_1,*(int *)(param_1[0x28] + 0x2a00));
  cVar6 = (char)param_2[9];
  plVar12 = param_1 + (longlong)(int)uVar10 * 0x30 + 0x29;
  if (uVar10 == 0xffffffff) {
    plVar12 = (longlong *)0x0;
  }
  if (cVar6 == '\0') {
    plVar12 = param_2;
  }
  plVar2 = param_1 + (longlong)(int)uVar11 * 0x30 + 0x29;
  if (uVar11 == 0xffffffff) {
    plVar2 = (longlong *)0x0;
  }
  plVar3 = param_2;
  if (cVar6 == '\0') {
    plVar3 = plVar2;
  }
  bVar8 = (param_4 & 0xff) != 0;
  lVar19 = 0x120;
  if (bVar8) {
    lVar19 = 0x150;
  }
  lVar4 = 0x128;
  if (bVar8) {
    lVar4 = 0x158;
  }
  if (plVar12 == (longlong *)0x0) {
    lVar15 = 0;
  }
  else {
    lVar15 = plVar12[0x1c];
  }
  if (plVar3 == (longlong *)0x0) {
    lVar17 = 0;
    lVar16 = 0;
  }
  else {
    lVar17 = plVar3[0x2d];
    lVar16 = plVar3[0x1c];
  }
  if (((plVar12 != (longlong *)0x0) && (plVar3 != (longlong *)0x0)) &&
     (((int)plVar12[5] != (int)plVar3[5] ||
      (*(int *)((longlong)plVar12 + 0x2c) != *(int *)((longlong)plVar3 + 0x2c))))) {
    if (cVar6 == '\0') {
      lVar16 = 0;
      lVar17 = 0;
    }
    else {
      lVar15 = 0;
    }
  }
  uVar10 = *(uint *)((longlong)param_2 + 0x24);
  if (bVar9) {
    fStack_7c = -(0.49 / ((float)*(uint *)((longlong)param_2 + 0x2c) / (float)uVar10));
    local_80 = -(0.49 / ((float)*(uint *)(param_2 + 5) / (float)*(uint *)(param_2 + 4)));
  }
  else {
    fStack_7c = 0.005;
    local_80 = 0.005;
  }
  bVar9 = (int)param_2[0xe] == 1;
  uVar11 = param_6;
  if (bVar9) {
    uVar11 = uVar10 - param_6;
  }
  local_78 = CONCAT44((float)param_6,(float)param_5);
  local_88 = (float)param_5 + local_80;
  local_70 = CONCAT44((float)param_8,(float)param_7);
  if (bVar9) {
    param_8 = uVar10 - param_8;
  }
  fStack_84 = (float)uVar11 + fStack_7c;
  local_80 = (float)param_7 + local_80;
  fStack_7c = (float)param_8 + fStack_7c;
  FUN_180027bc0((longlong)param_1,(float *)&local_78,&local_88,param_1[(ulonglong)uVar7 + 0x179],
                *(undefined8 *)((longlong)param_2 + lVar19),
                *(undefined8 *)((longlong)param_2 + lVar4),lVar15,lVar16,lVar17,param_9);
  FUN_1800107f8(param_1[0x28]);
  *(undefined4 *)(param_1[0x28] + 0x2b7c) = uVar5;
  *(undefined1 *)(param_1[0x28] + 0x2c79) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c78) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7a) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7b) = 1;
  return;
}

