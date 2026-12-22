/*
 * FUN_10048850 at 10048850
 * undefined FUN_10048850(void)
 * Address ranges: 10048850-10048da3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10048850(int param_1,int param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8)

{
  int *piVar1;
  uint *puVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint extraout_w8;
  ulonglong extraout_x10;
  ulonglong extraout_x11;
  int extraout_w12;
  undefined4 uVar16;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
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
  FUN_10027b70(*piVar1,0);
  puVar2 = (uint *)(param_2 + 0x24);
  *(undefined4 *)(*piVar1 + 0x2c78) = *(undefined4 *)(param_2 + 0x5c);
  *(float *)(*piVar1 + 0x2bd0) = (float)*(uint *)(param_2 + 0x20);
  *(float *)(*piVar1 + 0x2bd4) = (float)*puVar2;
  *(undefined1 *)(*piVar1 + 0x3150) = 1;
  uVar6 = *(undefined4 *)(*piVar1 + 0x2ac4);
  *(undefined4 *)(*piVar1 + 0x2ac4) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc2) = 1;
  if (*(char *)(param_2 + 0x7d) == '\0') {
    pcVar3 = (char *)(param_2 + 0x48);
    DAT_100a9364 = 0xf;
    DAT_100a9344 = 8;
    if (*pcVar3 == '\0') {
      DAT_100a9344 = DAT_100a9364;
    }
    if (*pcVar3 == '\0') {
      DAT_100a9364 = 0;
    }
    if ((*pcVar3 != '\0') &&
       ((*(int *)(param_2 + 0x10) == 5 || ((*(uint *)(*piVar1 + 0x2964) >> 7 & 1) != 0)))) {
      DAT_100a9344 = 0;
    }
    FUN_1006e298(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),&DAT_100a9320);
    _DAT_100a9460 = 0x100000001;
    iVar12 = *piVar1;
    puVar5 = &DAT_100a9460;
    if (*pcVar3 == '\0') {
      puVar5 = (undefined4 *)0x100a9428;
    }
    FUN_1006e5f8(*(undefined4 *)(iVar12 + 0x3180),*(undefined4 *)(iVar12 + 0x3184),puVar5,
                 *(undefined4 *)(iVar12 + 0x2a78));
    FUN_1006e8d0(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),&DAT_100a9498);
    DAT_100a9434 = 0;
  }
  else {
    FUN_10027360(*piVar1);
  }
  local_60 = 0;
  puVar4 = (uint *)(param_2 + 0x2c);
  local_50 = 0;
  local_58 = (float)*(uint *)(param_2 + 0x28);
  fStack_54 = (float)*puVar4;
  local_4c = 0x3f800000;
  uVar10 = FUN_1006ed88(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),
                        &local_60);
  if ((*(uint *)(param_2 + 0x28) != *(uint *)(param_2 + 0x20)) || (*puVar4 != *puVar2)) {
    uVar10 = FUN_1002e748(uVar10,*(undefined4 *)(*piVar1 + 0x2c78),*(undefined4 *)(*piVar1 + 0x2c74)
                         );
  }
  iVar12 = *piVar1;
  uVar10 = FUN_10030d70(uVar10,*(uint *)(iVar12 + 0x2964) & 0x7f);
  iVar9 = FUN_10030d70(uVar10,*(undefined4 *)(iVar12 + 0x2968));
  iVar12 = param_1 + extraout_w13 * 0x104 + 0x13c;
  if (extraout_w13 == -1) {
    iVar12 = 0;
  }
  if (extraout_w14 == 0) {
    iVar12 = param_2;
  }
  iVar13 = param_1 + iVar9 * 0x104 + 0x13c;
  if (iVar9 == -1) {
    iVar13 = 0;
  }
  iVar9 = param_2;
  if (extraout_w14 == 0) {
    iVar9 = iVar13;
  }
  iVar13 = 0xd4;
  if (extraout_w12 != 0) {
    iVar13 = 0xec;
  }
  iVar14 = 0xd8;
  if (extraout_w12 != 0) {
    iVar14 = 0xf0;
  }
  if (iVar12 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined4 *)(iVar12 + 0xb4);
  }
  if (iVar9 == 0) {
    uVar16 = 0;
    uVar15 = 0;
  }
  else {
    uVar16 = *(undefined4 *)(iVar9 + 0xf8);
    uVar15 = *(undefined4 *)(iVar9 + 0xb4);
  }
  if (((iVar12 != 0) && (iVar9 != 0)) &&
     ((*(int *)(iVar12 + 0x28) != *(int *)(iVar9 + 0x28) ||
      (*(int *)(iVar12 + 0x2c) != *(int *)(iVar9 + 0x2c))))) {
    if (extraout_w14 == 0) {
      uVar15 = 0;
      uVar16 = 0;
    }
    else {
      uVar11 = 0;
    }
  }
  uVar7 = *puVar2;
  if (extraout_w15 == 0) {
    local_78 = 0.005;
    fStack_74 = 0.005;
  }
  else {
    local_78 = -(0.49 / ((float)(extraout_x10 & 0xffffffff) / (float)(extraout_x11 & 0xffffffff)));
    fStack_74 = -(0.49 / ((float)*puVar4 / (float)uVar7));
  }
  local_70 = (float)param_5;
  fStack_6c = (float)param_6;
  bVar8 = *(int *)(param_2 + 0x60) == 1;
  if (bVar8) {
    param_6 = uVar7 - param_6;
  }
  local_68 = (float)param_7;
  fStack_64 = (float)param_8;
  local_80 = local_70 + local_78;
  if (bVar8) {
    param_8 = uVar7 - param_8;
  }
  fStack_7c = (float)param_6 + fStack_74;
  local_78 = local_68 + local_78;
  fStack_74 = (float)param_8 + fStack_74;
  FUN_10048600(param_1,&local_70,&local_80,
               *(undefined4 *)(param_1 + (extraout_w8 & 0xffff) * 4 + 0x448),
               *(undefined4 *)(param_2 + iVar13),*(undefined4 *)(param_2 + iVar14),uVar11,uVar15,
               uVar16);
  FUN_100278f8(*piVar1);
  *(undefined4 *)(*piVar1 + 0x2ac4) = uVar6;
  *(undefined1 *)(*piVar1 + 0x2bc1) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc0) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc2) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc3) = 1;
  return;
}

