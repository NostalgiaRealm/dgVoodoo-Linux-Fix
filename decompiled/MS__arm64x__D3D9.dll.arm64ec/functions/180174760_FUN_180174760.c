/*
 * FUN_180174760 at 180174760
 * undefined FUN_180174760(void)
 * Address ranges: 180174760-180174da3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180174760(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
             undefined8 param_5,longlong param_6)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  undefined4 local_e0 [2];
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 local_90;
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined1 local_70;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined1 local_48;
  
  local_78 = 0x200;
  local_70 = 1;
  local_88 = FUN_18021c090(0x200);
  lStack_80 = local_88;
  uVar6 = FUN_18020b8d0(&local_88,*param_3);
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0x80;
  local_90 = 1;
  uVar7 = FUN_18021c090(0x80);
  local_a8 = uVar7;
  uStack_a0 = uVar7;
  if (*(char *)(*(longlong *)(param_3 + 0x40) + 0x126d) != '\x03') {
    uVar7 = FUN_18016d2a0(uVar7,param_3,&local_a8,param_4);
  }
  if (*(byte *)(*(longlong *)(param_3 + 0x40) + 0x126d) - 2 < 2) {
    FUN_180178468(uVar7,param_3,&local_a8,param_4,param_5);
    uVar11 = (ulonglong)local_60 >> 0x20;
    local_60 = CONCAT44((uint)uVar11 & 0xffffff00,0xffffffff);
    *(longlong *)(param_3 + 0x136) = lStack_58;
    *(longlong *)(param_3 + 0x134) = local_60;
    *(undefined8 *)(param_3 + 0x13a) = 0xffffffffffffffff;
    *(undefined8 *)(param_3 + 0x138) = 0xffffffffffffffff;
  }
  else if (*(byte *)(*(longlong *)(param_3 + 0x40) + 0x126d) == 1) {
    *(undefined8 *)(param_3 + 0x88) = 0;
    *(undefined8 *)(param_3 + 0x86) = 0;
    param_3[0x8a] = 0;
    param_3[0x8b] = 0;
    *(undefined8 *)(param_3 + 0x8e) = 0;
    *(undefined8 *)(param_3 + 0x8c) = 0;
    param_3[0x90] = 0;
    param_3[0x91] = 0;
    param_3[0x92] = 0;
    param_3[0x93] = 0;
    *(undefined8 *)(param_3 + 0xf2) = 0;
    *(undefined8 *)(param_3 + 0xf0) = 0;
  }
  if (*(byte *)(*(longlong *)(param_3 + 0x40) + 0x126d) - 2 < 2) {
    *(undefined1 *)((longlong)param_3 + 0x531) = 0;
    FUN_18017c4e8(param_1,param_3,&local_a8,param_6 + 4,param_4);
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 0x100;
    local_48 = 1;
    local_60 = FUN_18021c090(0x100);
    *(undefined1 *)((longlong)param_3 + 0x531) = 1;
    lVar9 = 0;
    lStack_58 = local_60;
    do {
      lVar2 = *(longlong *)(param_3 + 0x40) + lVar9 * 4;
      if (*(int *)(lVar2 + 0x2f0) != 0) {
        param_3[0xc2] = 0xffffffff;
        FUN_18017c4e8(param_1,param_3,&local_60,param_6 + (ulonglong)*(uint *)(lVar2 + 0x2f0) * 4,
                      param_4);
        FUN_18020d408(param_3,&local_60,0x3e,0,local_e0,0);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    puVar8 = param_3 + 0x86;
    lVar9 = 0;
    do {
      param_3 = (undefined4 *)FUN_18020c028(param_3,puVar8[lVar9]);
      puVar8[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x20);
    puVar8 = param_3 + 0xa6;
    lVar9 = 0;
    do {
      param_3 = (undefined4 *)FUN_18020c028(param_3,puVar8[lVar9]);
      puVar8[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 10);
    puVar8 = (undefined4 *)FUN_18020c028(param_3,param_3[0xc3]);
    param_3[0xc3] = 0;
    param_3 = param_3 + 0xb9;
    lVar9 = 0;
    do {
      puVar8 = (undefined4 *)FUN_18020c028(puVar8,param_3[lVar9]);
      param_3[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 4);
    uVar7 = FUN_18020c028(puVar8,puVar8[0xc4]);
    puVar8[0xc4] = 0;
    uVar7 = FUN_18020c028(uVar7,puVar8[0xc5]);
    puVar8[0xc5] = 0;
    uVar5 = (uint)((ulonglong)param_4 >> 0x20);
    uVar1 = (uVar5 >> 0x19 | uVar5 >> 0x1c) & 1;
    if ((uVar5 >> 0x14 & 7) != 7) {
      uVar1 = 1;
    }
    if (uVar1 != 0) {
      cVar4 = *(char *)((longlong)puVar8 + 0x52);
      uVar3 = puVar8[0xb4];
      uVar7 = FUN_18016d580(uVar7,puVar8,&local_a8,uVar3,param_4);
      uVar7 = FUN_18016d8c8(uVar7,puVar8,&local_a8,uVar3,param_4);
      FUN_18016dc38(uVar7,puVar8,&local_a8,uVar3,param_4);
      local_c8 = 0;
      local_d0 = 0xe4;
      local_e0[0] = 0xf;
      local_d8 = uVar3;
      FUN_18020d408(puVar8,&local_a8,0x36,(int)cVar4 | 0x410200,local_e0,0x20);
      FUN_18020c028(puVar8,puVar8[0xb4]);
      puVar8[0xb4] = 0;
    }
    FUN_18020d408(puVar8,&local_a8,0x3e,0,local_e0,0);
    FUN_18020d770(&local_a8,local_60,lStack_58 - local_60);
    FUN_18021c0c0(local_60);
  }
  else {
    puVar8 = param_3;
    if (*(byte *)(*(longlong *)(param_3 + 0x40) + 0x126d) == 1) {
      FUN_180177f08(param_1,param_3,&local_a8,param_6,param_4);
      puVar8 = param_3 + 0x86;
      lVar9 = 1;
      do {
        param_3 = (undefined4 *)FUN_18020c028(param_3,puVar8[lVar9]);
        lVar9 = lVar9 + 1;
      } while (lVar9 != 6);
      puVar10 = param_3 + 0x8c;
      lVar9 = 0;
      do {
        param_3 = (undefined4 *)FUN_18020c028(param_3,puVar10[lVar9]);
        lVar9 = lVar9 + 1;
      } while (lVar9 != 6);
      puVar10 = param_3 + 0x92;
      lVar9 = 0;
      do {
        param_3 = (undefined4 *)FUN_18020c028(param_3,puVar10[lVar9]);
        lVar9 = lVar9 + 1;
      } while (lVar9 != 2);
      uVar3 = *puVar8;
      uVar7 = FUN_18016d580(param_3,param_3,&local_a8,uVar3,param_4);
      uVar7 = FUN_18016d8c8(uVar7,param_3,&local_a8,uVar3,param_4);
      FUN_18016dc38(uVar7,param_3,&local_a8,uVar3,param_4);
      local_c8 = 0;
      local_d0 = 0xe4;
      local_e0[0] = 0xf;
      local_d8 = uVar3;
      FUN_18020d408(param_3,&local_a8,0x2036,0x410200,local_e0,0x20);
      FUN_18020d408(param_3,&local_a8,0x3e,0,local_e0,0);
      FUN_18020c028(param_3,*puVar8);
      puVar8 = param_3;
    }
  }
  uVar7 = FUN_18020bb18(*puVar8,&local_88,0);
  if (((uint)puVar8[2] >> 3 & 1) != 0) {
    uVar7 = FUN_18020bbd0(*puVar8,&local_88,3,1,0x4d0,0);
  }
  if (((uint)puVar8[2] >> 4 & 1) != 0) {
    uVar7 = FUN_18020bbd0(*puVar8,&local_88,4,1,0xec0,0);
  }
  if (((uint)puVar8[2] >> 5 & 1) != 0) {
    uVar7 = FUN_18020bbd0(*puVar8,&local_88,5,1,0x100,(uint)puVar8[1] >> 5 & 1);
  }
  if (*(byte *)(*(longlong *)(puVar8 + 0x40) + 0x126d) - 2 < 2) {
    uVar7 = FUN_18016ddf8(uVar7,puVar8,&local_88,param_4);
    FUN_180178238(uVar7,puVar8,&local_88,param_4);
  }
  else if (*(byte *)(*(longlong *)(puVar8 + 0x40) + 0x126d) == 1) {
    uVar7 = FUN_18016ddf8(uVar7,puVar8,&local_88,param_4);
    FUN_180174dc0(uVar7,puVar8,&local_88,param_4);
  }
  if (*(char *)((longlong)puVar8 + 0x39) != '\0') {
    FUN_18020d7e0(&local_88,2,0x2000068,*(char *)((longlong)puVar8 + 0x39),local_e0,0);
  }
  if ((*(char *)(puVar8 + 0xb2) != '\0') && (puVar8[0xb3] == -1)) {
    local_d8 = 0xb;
    local_e0[0] = 2;
    FUN_18020d7e0(&local_88,4,0x400005b,0x1010f2,local_e0,0x10);
  }
  uVar11 = 0;
  if (puVar8[200] != 0) {
    do {
      local_e0[0] = puVar8[uVar11 + 0xc6];
      local_d8 = 4;
      FUN_18020d7e0(&local_88,4,0x4000069,uVar11,local_e0,0x10);
      uVar1 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar1;
    } while (uVar1 < (uint)puVar8[200]);
  }
  FUN_18020b930(&local_88,&local_a8,uVar6);
  lVar9 = local_88;
  FUN_18020d770(param_2,local_88,lStack_80 - local_88);
  FUN_18021c0c0(local_a8);
  FUN_18021c0c0(lVar9);
  return 1;
}

