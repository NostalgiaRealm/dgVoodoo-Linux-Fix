/*
 * FUN_180023cdc at 180023cdc
 * undefined __fastcall FUN_180023cdc(longlong * param_1, longlong * param_2, undefined8 param_3, ulonglong param_4, uint param_5, uint param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 180023cdc-180024212
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180023cdc(longlong *param_1,longlong *param_2,undefined8 param_3,ulonglong param_4,
                  uint param_5,uint param_6,uint param_7,uint param_8,byte param_9)

{
  undefined4 uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  undefined6 extraout_var;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  int *piVar11;
  longlong lVar12;
  byte bVar13;
  longlong *plVar14;
  longlong lVar15;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  undefined8 local_50;
  float local_48 [3];
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar9 = 0;
  bVar13 = (byte)param_4;
  bVar2 = (byte)param_3;
  FUN_18000eae0(param_1[0x28],'\0');
  bVar3 = true;
  *(undefined4 *)(param_1[0x28] + 0x2d38) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(float *)(param_1[0x28] + 0x2c90) = (float)*(uint *)(param_2 + 4);
  *(float *)(param_1[0x28] + 0x2c94) = (float)*(uint *)((longlong)param_2 + 0x24);
  *(undefined1 *)(param_1[0x28] + 0x32f0) = 1;
  uVar1 = *(undefined4 *)(param_1[0x28] + 0x2b7c);
  *(undefined4 *)(param_1[0x28] + 0x2b7c) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7a) = 1;
  if (*(char *)((longlong)param_2 + 0x95) == '\0') {
    DAT_18006c744 = (-((char)param_2[9] != '\0') & 0xf9U) + 0xf;
    DAT_18006c764 = -((char)param_2[9] != '\0') & 0xf;
    if (((char)param_2[9] != '\0') &&
       (((int)param_2[2] == 5 || ((*(byte *)(param_1[0x28] + 0x29fc) & 0x80) != 0)))) {
      DAT_18006c744 = '\0';
    }
    FUN_18004de6c(*(longlong *)(param_1[0x28] + 0x3330),(ulonglong)*(uint *)(param_1[0x28] + 0x3338)
                  ,(int *)&DAT_18006c720,param_4,-1);
    _DAT_18006c6b0 = 1;
    _DAT_18006c6b4 = 1;
    piVar11 = (int *)&DAT_18006c6e8;
    lVar8 = param_1[0x28];
    if ((char)param_2[9] != '\0') {
      piVar11 = (int *)&DAT_18006c6b0;
    }
    FUN_18004dee0(*(longlong *)(lVar8 + 0x3330),(ulonglong)*(uint *)(lVar8 + 0x3338),piVar11,
                  *(int *)(lVar8 + 0x2b30));
    FUN_18004e064(*(longlong *)(param_1[0x28] + 0x3330),(ulonglong)*(uint *)(param_1[0x28] + 0x3338)
                  ,(uint *)&DAT_18006c688);
    _DAT_18006c6f4 = 0;
  }
  else {
    FUN_18000e318(param_1[0x28],uVar9,param_3,param_4);
  }
  local_48[0] = 0.0;
  local_48[1] = 0.0;
  local_38 = 0;
  local_48[2] = (float)*(uint *)(param_2 + 5);
  local_34 = 0x3f800000;
  local_3c = (float)*(uint *)((longlong)param_2 + 0x2c);
  lVar8 = *(longlong *)(param_1[0x28] + 0x3330);
  FUN_18004e0cc(lVar8,(ulonglong)*(uint *)(param_1[0x28] + 0x3338),local_48);
  if (((int)param_2[5] != (int)param_2[4]) ||
     (*(int *)((longlong)param_2 + 0x2c) != *(int *)((longlong)param_2 + 0x24))) {
    bVar4 = FUN_180012c70(lVar8,*(int *)(param_1[0x28] + 0x2d38),*(int *)(param_1[0x28] + 0x2d34));
    if (bVar4) goto LAB_180023f0b;
  }
  bVar3 = false;
LAB_180023f0b:
  uVar5 = FUN_180012cd8(lVar8,(longlong)param_2,bVar2,bVar3,bVar13);
  if (*(char *)((longlong)param_2 + 0x97) != '\0') {
    lVar8 = param_1[0x28];
    local_58 = *(undefined8 *)(lVar8 + 0x7628 + (longlong)*(int *)((longlong)param_2 + 0x8c) * 8);
    local_50 = *(undefined8 *)(lVar8 + 0x7628 + (longlong)(int)param_2[0x12] * 8);
    FUN_18004e1e8(*(longlong *)(lVar8 + 0x3330),(ulonglong)*(uint *)(lVar8 + 0x3338),0x1c,2,
                  (longlong)&local_58);
  }
  uVar6 = FUN_180013d7c(param_1,*(uint *)(param_1[0x28] + 0x29fc) & 0x7f);
  uVar7 = FUN_180013d7c(param_1,*(int *)(param_1[0x28] + 0x2a00));
  plVar10 = (longlong *)0x0;
  if (uVar6 != 0xffffffff) {
    plVar10 = param_1 + (longlong)(int)uVar6 * 0x30 + 0x29;
  }
  plVar14 = param_2;
  if ((char)param_2[9] != '\0') {
    plVar14 = plVar10;
  }
  plVar10 = (longlong *)0x0;
  if (uVar7 != 0xffffffff) {
    plVar10 = param_1 + (longlong)(int)uVar7 * 0x30 + 0x29;
  }
  if ((char)param_2[9] != '\0') {
    plVar10 = param_2;
  }
  if (plVar14 == (longlong *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = plVar14[0x1c];
  }
  if (plVar10 == (longlong *)0x0) {
    lVar12 = 0;
    lVar15 = 0;
  }
  else {
    lVar12 = plVar10[0x2d];
    lVar15 = plVar10[0x1c];
  }
  if (((plVar14 != (longlong *)0x0) && (plVar10 != (longlong *)0x0)) &&
     (((int)plVar14[5] != (int)plVar10[5] ||
      (*(int *)((longlong)plVar14 + 0x2c) != *(int *)((longlong)plVar10 + 0x2c))))) {
    if ((char)param_2[9] == '\0') {
      lVar15 = 0;
      lVar12 = 0;
    }
    else {
      lVar8 = 0;
    }
  }
  uVar6 = *(uint *)((longlong)param_2 + 0x24);
  if (bVar3) {
    local_5c = -(0.49 / ((float)*(uint *)((longlong)param_2 + 0x2c) / (float)uVar6));
    local_60 = -(0.49 / ((float)*(uint *)(param_2 + 5) / (float)*(uint *)(param_2 + 4)));
  }
  else {
    local_5c = 0.005;
    local_60 = 0.005;
  }
  uVar7 = uVar6 - param_6;
  if ((int)param_2[0xe] != 1) {
    uVar7 = param_6;
  }
  local_58 = CONCAT44((float)param_6,(float)param_5);
  local_68 = (float)param_5 + local_60;
  local_50 = CONCAT44((float)param_8,(float)param_7);
  local_60 = (float)param_7 + local_60;
  uVar6 = uVar6 - param_8;
  if ((int)param_2[0xe] != 1) {
    uVar6 = param_8;
  }
  local_64 = (float)uVar7 + local_5c;
  local_5c = (float)uVar6 + local_5c;
  FUN_1800237ac((longlong)param_1,(float *)&local_58,&local_68,
                param_1[(CONCAT62(extraout_var,uVar5) & 0xffffffff) + 0x179],
                *(undefined8 *)
                 ((longlong)param_2 + (ulonglong)(-(uint)(bVar13 != 0) & 0x30) + 0x120),
                *(undefined8 *)
                 ((longlong)param_2 + (ulonglong)(-(uint)(bVar13 != 0) & 0x30) + 0x128),lVar8,lVar15
                ,lVar12,param_9);
  FUN_18000ea68(param_1[0x28]);
  *(undefined4 *)(param_1[0x28] + 0x2b7c) = uVar1;
  *(undefined1 *)(param_1[0x28] + 0x2c79) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c78) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7a) = 1;
  *(undefined1 *)(param_1[0x28] + 0x2c7b) = 1;
  return;
}

