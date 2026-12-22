/*
 * FUN_180099b20 at 180099b20
 * undefined __fastcall FUN_180099b20(longlong * param_1, uint param_2, uint param_3, uint param_4, uint param_5, int param_6, int param_7, undefined4 param_8, int param_9, undefined4 param_10, undefined4 param_11, int param_12, int param_13, char param_14, char param_15, byte param_16, char param_17)
 * Address ranges: 180099b20-180099e40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180099b20(longlong *param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6
                  ,int param_7,undefined4 param_8,int param_9,undefined4 param_10,
                  undefined4 param_11,int param_12,int param_13,char param_14,char param_15,
                  byte param_16,char param_17)

{
  bool bVar1;
  ulonglong uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_138 [2];
  undefined8 local_130;
  ulonglong local_128;
  uint local_120;
  undefined8 local_11c;
  int local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 local_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  longlong local_f0;
  longlong lStack_e8;
  undefined8 local_e0;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined8 local_cc;
  int local_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  longlong local_b0;
  longlong lStack_a8;
  undefined8 local_a0;
  int local_98 [6];
  int local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  int local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  
  *(char *)((longlong)param_1 + 0x4d) = param_15;
  local_d4 = 0;
  if (((*(char *)((ulonglong)*(uint *)(param_1 + 1) * 0x20 + 0x6e8 + *param_1) == '\0') ||
      (param_14 != '\0')) && (param_15 != '\0')) {
    local_d8 = 1;
    local_d0 = local_d4;
  }
  else {
    local_d8 = 4;
    local_d0 = 1;
    local_d4 = 3;
  }
  local_cc = 0;
  bVar1 = FUN_180099354((longlong)param_1,param_4,param_5);
  if (!bVar1) {
    return;
  }
  if (param_15 == '\0') {
    param_2 = FUN_18009a25c(param_2,(ulonglong)param_3,param_7,param_5,param_4,(longlong)param_1);
    param_17 = '\0';
    piVar5 = (int *)0x0;
    piVar4 = (int *)0x0;
    piVar3 = (int *)0x0;
    uVar2 = 0;
    puVar6 = (undefined4 *)0x0;
    local_138[0] = 1;
    local_120 = 1;
    local_11c = 0x10001;
    local_114 = 1;
    uStack_10c = 1;
    uStack_108 = 0;
    goto LAB_180099e1c;
  }
  local_98[0] = 1;
  local_98[1] = 0;
  local_98[2] = 0;
  local_98[3] = 0;
  uStack_108 = (uint)(param_12 != 0) | -(uint)(param_13 != 0) & 2;
  local_98[4] = 0;
  local_138[0] = 3;
  local_11c = CONCAT44(param_7,CONCAT22((short)param_4,(short)param_5));
  local_114 = param_6;
  uStack_10c = 0;
  if ((param_17 == '\0') || (param_6 == 1)) {
    iStack_fc = (uint)param_16 * 4 + 5;
  }
  else {
    iStack_fc = 7;
  }
  uStack_f8 = param_10;
  local_100 = param_8;
  local_f0 = 0;
  lStack_e8 = 0;
  if (iStack_fc == 5) {
    lStack_e8 = (ulonglong)param_5 << 0x20;
LAB_180099caf:
    local_f0 = -0x100000000;
  }
  else if (iStack_fc == 7) {
    local_f0 = (ulonglong)param_5 << 0x20;
  }
  else if (iStack_fc == 9) goto LAB_180099caf;
  local_e0 = 0;
  _local_c0 = CONCAT44(iStack_fc,param_9);
  local_a0 = 0;
  _uStack_b8 = CONCAT44(uStack_f4,param_11);
  local_b0 = local_f0;
  lStack_a8 = lStack_e8;
  if (iStack_fc == 5) {
    local_a0 = 1;
  }
  else if (iStack_fc == 9) {
    _local_c0 = CONCAT44(5,param_9);
    local_b0 = -0x100000000;
    lStack_a8 = (ulonglong)param_5 << 0x20;
    local_a0 = 0;
  }
  local_68 = param_12;
  local_80 = param_13;
  local_64 = 5;
  if (param_6 != 1) {
    local_64 = 7;
  }
  *(undefined4 *)(param_1 + 8) = param_8;
  local_7c = 4;
  if (param_6 != 1) {
    local_7c = 6;
  }
  local_60 = 0;
  uStack_58 = 0;
  local_78 = 0;
  uStack_70 = 0;
  if (param_12 != 0) {
    *(int *)(param_1 + 9) = param_12;
  }
  if (param_13 != 0) {
    *(int *)(param_1 + 9) = param_13;
  }
  piVar4 = (int *)(-(ulonglong)(param_13 != 0) & (ulonglong)&local_80);
  piVar3 = (int *)(-(ulonglong)(param_12 != 0) & (ulonglong)&local_68);
  uVar2 = -(ulonglong)(param_9 != 0) & (ulonglong)&local_c0;
  piVar5 = local_98;
  puVar6 = &local_100;
  local_120 = param_3;
LAB_180099e1c:
  local_128 = (ulonglong)param_2;
  uStack_110 = 0;
  local_130 = 0;
  FUN_1800997f0(param_1,&local_d8,piVar5,local_138,(longlong)puVar6,uVar2,piVar3,piVar4,param_4,
                param_5,param_17);
  return;
}

