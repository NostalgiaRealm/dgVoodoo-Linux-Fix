/*
 * FUN_1801741a8 at 1801741a8
 * undefined FUN_1801741a8(void)
 * Address ranges: 1801741a8-180174543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801741a8(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
             undefined8 param_5,ulonglong param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined4 local_a0 [2];
  uint local_98;
  uint local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_68;
  undefined8 local_60;
  
  FUN_18016d2a0(param_1,param_3,param_5,param_6);
  param_3[0x8a] = 0;
  *(undefined8 *)(param_3 + 0x86) = 0;
  *(undefined8 *)(param_3 + 0x88) = 0;
  uVar3 = FUN_180173d28(param_1,param_2,param_3,param_5,param_6);
  uVar3 = FUN_18016fd18(uVar3,param_3,param_5);
  FUN_18016fdb8(uVar3,param_3,param_5);
  uVar4 = param_3[0x8a];
  if ((uVar4 & 0x3f00) == 0) {
    FUN_18020c028(param_3,uVar4);
  }
  uVar1 = FUN_18020bf88(param_3,3,0);
  uVar5 = param_3[0x86];
  uVar2 = FUN_18020ba90(*(undefined1 *)((longlong)param_3 + 0x20f),7);
  local_78 = 0;
  local_90 = uVar2 & 0xff | 0x100;
  local_80 = 0x1a4;
  local_a0[0] = 7;
  local_98 = uVar4;
  local_88._0_4_ = uVar5;
  FUN_18020d408(param_3,param_5,0x2000,uVar1,local_a0,0x30);
  local_60 = 0;
  local_68 = 0xa4;
  local_78 = CONCAT44(local_78._4_4_,0xa4);
  local_88 = CONCAT44(local_88._4_4_,0x9c);
  local_90 = 0xff;
  local_98 = param_3[0x1d];
  local_a0[0] = 7;
  local_80 = uVar1;
  local_70 = uVar5;
  uVar3 = FUN_18020d408(param_3,param_5,0x37,uVar5,local_a0,0x48);
  uVar3 = FUN_18016d580(uVar3,param_3,param_5,param_3[0x86],param_6);
  uVar3 = FUN_18016d8c8(uVar3,param_3,param_5,param_3[0x86],param_6);
  FUN_18016dc38(uVar3,param_3,param_5,param_3[0x86],param_6);
  local_88 = 0;
  local_90 = 0xe4;
  local_a0[0] = 0xf;
  local_98 = uVar5;
  FUN_18020d408(param_3,param_5,0x2036,0x410200,local_a0,0x20);
  FUN_18020d408(param_3,param_5,0x3e,0,local_a0,0);
  FUN_18020bb18(*param_3,param_4,0);
  if ((param_3[2] & 1) != 0) {
    FUN_18020bbd0(*param_3,param_4,0,0,0xc20,param_3[1] & 1);
  }
  uVar3 = FUN_18020bbd0(*param_3,param_4,3,1,0x4d0,0);
  uVar6 = 0;
  do {
    uVar4 = (uint)uVar6;
    if (*(char *)((longlong)param_3 + uVar6 + 0x202) != '\0') {
      *(byte *)((longlong)param_3 + (longlong)((int)uVar4 >> 3) + 0xb4) =
           *(byte *)((longlong)param_3 + (longlong)((int)uVar4 >> 3) + 0xb4) |
           (byte)(1 << (ulonglong)(uVar4 & 7));
    }
    uVar6 = (ulonglong)(uVar4 + 1);
  } while (uVar4 + 1 < 8);
  FUN_18016ddf8(uVar3,param_3,param_4,param_6);
  uVar5 = 6;
  if (*(char *)((longlong)param_3 + 0x66) == '\0') {
    uVar5 = 2;
  }
  if (*(char *)(param_3 + 0x11) != '\0') {
    uVar1 = 7;
    if (*(char *)((longlong)param_3 + 0x66) == '\0') {
      uVar1 = 4;
    }
    FUN_18020bdb0(param_4,0,*(char *)(param_3 + 0x11),uVar1);
  }
  if (*(char *)((longlong)param_3 + 0x45) != '\0') {
    FUN_18020bd60(param_4,1,*(char *)((longlong)param_3 + 0x45),uVar5);
  }
  if (*(char *)((longlong)param_3 + 0x46) != '\0') {
    uVar1 = uVar5;
    if ((param_6 & 0x80000000000000) != 0) {
      uVar1 = 1;
    }
    FUN_18020bd60(param_4,2,*(char *)((longlong)param_3 + 0x46),uVar1);
  }
  if (*(char *)((longlong)param_3 + 0x47) != '\0') {
    uVar1 = uVar5;
    if ((param_6 & 0x80000000000000) != 0) {
      uVar1 = 1;
    }
    FUN_18020bd60(param_4,3,*(char *)((longlong)param_3 + 0x47),uVar1);
  }
  if (*(char *)(param_3 + 0x12) != '\0') {
    FUN_18020bd60(param_4,4,*(char *)(param_3 + 0x12),uVar5);
  }
  uVar6 = 0;
  do {
    if (*(char *)((longlong)param_3 + uVar6 + 0x202) != '\0') {
      FUN_18020bd60(param_4,(int)uVar6 + 5,0xf,uVar5);
    }
    uVar4 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar4;
  } while (uVar4 < 8);
  FUN_18020be08(param_4,0,0xf);
  if (*(char *)((longlong)param_3 + 0x39) != '\0') {
    FUN_18020d7e0(param_4,2,0x2000068,*(char *)((longlong)param_3 + 0x39),local_a0,0);
  }
  FUN_18020c028(param_3,param_3[0x86]);
  return 1;
}

