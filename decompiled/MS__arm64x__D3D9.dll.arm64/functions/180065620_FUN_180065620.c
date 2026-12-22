/*
 * FUN_180065620 at 180065620
 * undefined FUN_180065620(void)
 * Address ranges: 180065620-180065bf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180065620(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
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
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 local_98;
  longlong local_90;
  longlong lStack_88;
  undefined8 local_80;
  undefined1 local_78;
  longlong local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined1 local_58;
  
  local_80 = 0x200;
  local_78 = 1;
  local_90 = thunk_FUN_1800ffaf8(0x200);
  lStack_88 = local_90;
  uVar6 = FUN_1800f18d8(&local_90,*param_3);
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0x80;
  local_98 = 1;
  uVar7 = thunk_FUN_1800ffaf8(0x80);
  local_b0 = uVar7;
  uStack_a8 = uVar7;
  if (*(char *)(*(longlong *)(param_3 + 0x40) + 0x126d) != '\x03') {
    uVar7 = FUN_18005ef18(uVar7,param_3,&local_b0,param_4);
  }
  if (*(byte *)(*(longlong *)(param_3 + 0x40) + 0x126d) - 2 < 2) {
    FUN_180068d30(uVar7,param_3,&local_b0,param_4,param_5);
    local_70 = CONCAT35(local_70._5_3_,0xffffffff);
    *(longlong *)(param_3 + 0x136) = lStack_68;
    *(longlong *)(param_3 + 0x134) = local_70;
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
    FUN_18006c710(param_1,param_3,&local_b0,param_6 + 4,param_4);
    local_70 = 0;
    lStack_68 = 0;
    local_60 = 0x100;
    local_58 = 1;
    local_70 = thunk_FUN_1800ffaf8(0x100);
    *(undefined1 *)((longlong)param_3 + 0x531) = 1;
    lVar9 = 0;
    lStack_68 = local_70;
    do {
      lVar2 = *(longlong *)(param_3 + 0x40) + lVar9 * 4;
      if (*(int *)(lVar2 + 0x2f0) != 0) {
        param_3[0xc2] = 0xffffffff;
        FUN_18006c710(param_1,param_3,&local_70,param_6 + (ulonglong)*(uint *)(lVar2 + 0x2f0) * 4,
                      param_4);
        FUN_1800f1318(param_3,&local_70,0x3e,0);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    puVar8 = param_3 + 0x86;
    lVar9 = 0;
    do {
      param_3 = (undefined4 *)func_0x00018020c028(param_3,puVar8[lVar9]);
      puVar8[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x20);
    puVar8 = param_3 + 0xa6;
    lVar9 = 0;
    do {
      param_3 = (undefined4 *)func_0x00018020c028(param_3,puVar8[lVar9]);
      puVar8[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 10);
    puVar8 = (undefined4 *)func_0x00018020c028(param_3,param_3[0xc3]);
    param_3[0xc3] = 0;
    param_3 = param_3 + 0xb9;
    lVar9 = 0;
    do {
      puVar8 = (undefined4 *)func_0x00018020c028(puVar8,param_3[lVar9]);
      param_3[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 4);
    uVar7 = func_0x00018020c028(puVar8,puVar8[0xc4]);
    puVar8[0xc4] = 0;
    uVar7 = func_0x00018020c028(uVar7,puVar8[0xc5]);
    puVar8[0xc5] = 0;
    uVar5 = (uint)((ulonglong)param_4 >> 0x20);
    uVar1 = (uVar5 >> 0x19 | uVar5 >> 0x1c) & 1;
    if ((uVar5 >> 0x14 & 7) != 7) {
      uVar1 = 1;
    }
    if (uVar1 != 0) {
      cVar4 = *(char *)((longlong)puVar8 + 0x52);
      uVar3 = puVar8[0xb4];
      uVar7 = FUN_18005f178(uVar7,puVar8,&local_b0,uVar3,param_4);
      uVar7 = FUN_18005f410(uVar7,puVar8,&local_b0,uVar3,param_4);
      FUN_18005f6e8(uVar7,puVar8,&local_b0,uVar3,param_4);
      FUN_1800f1318(puVar8,&local_b0,0x36,(int)cVar4 | 0x410200,0xf,uVar3,0xe4,0);
      func_0x00018020c028(puVar8,puVar8[0xb4]);
      puVar8[0xb4] = 0;
    }
    FUN_1800f1318(puVar8,&local_b0,0x3e,0);
    FUN_1800f1678(&local_b0,local_70,lStack_68 - local_70);
    thunk_FUN_1800ffb38(local_70);
  }
  else {
    puVar8 = param_3;
    if (*(byte *)(*(longlong *)(param_3 + 0x40) + 0x126d) == 1) {
      FUN_180068768(param_1,param_3,&local_b0,param_6,param_4);
      puVar8 = param_3 + 0x86;
      lVar9 = 1;
      do {
        param_3 = (undefined4 *)func_0x00018020c028(param_3,puVar8[lVar9]);
        lVar9 = lVar9 + 1;
      } while (lVar9 != 6);
      puVar10 = param_3 + 0x8c;
      lVar9 = 0;
      do {
        param_3 = (undefined4 *)func_0x00018020c028(param_3,puVar10[lVar9]);
        lVar9 = lVar9 + 1;
      } while (lVar9 != 6);
      puVar10 = param_3 + 0x92;
      lVar9 = 0;
      do {
        param_3 = (undefined4 *)func_0x00018020c028(param_3,puVar10[lVar9]);
        lVar9 = lVar9 + 1;
      } while (lVar9 != 2);
      uVar3 = *puVar8;
      uVar7 = FUN_18005f178(param_3,param_3,&local_b0,uVar3,param_4);
      uVar7 = FUN_18005f410(uVar7,param_3,&local_b0,uVar3,param_4);
      FUN_18005f6e8(uVar7,param_3,&local_b0,uVar3,param_4);
      FUN_1800f1318(param_3,&local_b0,0x2036,0x410200,0xf,uVar3,0xe4,0);
      FUN_1800f1318(param_3,&local_b0,0x3e,0);
      func_0x00018020c028(param_3,*puVar8);
      puVar8 = param_3;
    }
  }
  uVar7 = FUN_1800f1af8(*puVar8,&local_90,0);
  if (((uint)puVar8[2] >> 3 & 1) != 0) {
    uVar7 = FUN_1800f1bb0(*puVar8,&local_90,3,1,0x4d0,0);
  }
  if (((uint)puVar8[2] >> 4 & 1) != 0) {
    uVar7 = FUN_1800f1bb0(*puVar8,&local_90,4,1,0xec0,0);
  }
  if (((uint)puVar8[2] >> 5 & 1) != 0) {
    uVar7 = FUN_1800f1bb0(*puVar8,&local_90,5,1,0x100,(uint)puVar8[1] >> 5 & 1);
  }
  if (*(byte *)(*(longlong *)(puVar8 + 0x40) + 0x126d) - 2 < 2) {
    uVar7 = FUN_18005f868(uVar7,puVar8,&local_90,param_4);
    FUN_180068a90(uVar7,puVar8,&local_90,param_4);
  }
  else if (*(byte *)(*(longlong *)(puVar8 + 0x40) + 0x126d) == 1) {
    uVar7 = FUN_18005f868(uVar7,puVar8,&local_90,param_4);
    FUN_180065c10(uVar7,puVar8,&local_90,param_4);
  }
  if (*(char *)((longlong)puVar8 + 0x39) != '\0') {
    FUN_1800f16e8(&local_90,2,0x2000068);
  }
  if ((*(char *)(puVar8 + 0xb2) != '\0') && (puVar8[0xb3] == -1)) {
    FUN_1800f16e8(&local_90,4,0x400005b,0x1010f2,2,0xb);
  }
  uVar11 = 0;
  if (puVar8[200] != 0) {
    do {
      FUN_1800f16e8(&local_90,4,0x4000069,uVar11,puVar8[uVar11 + 0xc6],4);
      uVar1 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar1;
    } while (uVar1 < (uint)puVar8[200]);
  }
  FUN_1800f1938(&local_90,&local_b0,uVar6);
  lVar9 = local_90;
  FUN_1800f1678(param_2,local_90,lStack_88 - local_90);
  thunk_FUN_1800ffb38(local_b0);
  thunk_FUN_1800ffb38(lVar9);
  return 1;
}

