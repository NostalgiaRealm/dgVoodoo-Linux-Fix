/*
 * FUN_18007b198 at 18007b198
 * undefined __fastcall FUN_18007b198(undefined8 param_1, longlong param_2, longlong * param_3, uint param_4, undefined4 param_5, undefined1 param_6, uint param_7)
 * Address ranges: 18007b198-18007b3af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007b198(undefined8 param_1,longlong param_2,longlong *param_3,uint param_4,
                  undefined4 param_5,undefined1 param_6,uint param_7)

{
  uint *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  uint local_e8;
  undefined1 local_e4;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined8 local_b8;
  undefined8 uStack_b0;
  uint local_a8;
  undefined1 local_a4;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint local_58 [12];
  
  uVar3 = (ulonglong)param_7;
  FUN_180084748(param_1,param_2,*(uint *)(param_2 + 0x1c0 + uVar3 * 4),0xf,local_58);
  if (param_7 == 2) {
    puVar2 = (undefined8 *)&DAT_1800fc4f0;
  }
  else if (param_7 == 3) {
    puVar2 = (undefined8 *)&DAT_1800fc4e0;
  }
  else if (param_7 == 4) {
    puVar2 = (undefined8 *)&DAT_1800fc4d0;
  }
  else {
    puVar2 = (undefined8 *)&DAT_1800fc4c0;
  }
  local_c8 = *(undefined4 *)(param_2 + 0xbc);
  local_c4 = 0xe4;
  local_b8 = *puVar2;
  uStack_b0 = puVar2[1];
  if (param_4 == 0) {
    FUN_1800ebf34((uint *)(param_2 + 0x20),param_3,0x36,local_58);
  }
  else {
    local_78 = param_5;
    local_74 = param_6;
    local_68 = 0xffffffff;
    uStack_64 = 0xffffffff;
    uStack_60 = 0xffffffff;
    uStack_5c = 0xffffffff;
    if (((param_4 & 0x3f00) == 0x300) &&
       ((*(uint *)(param_2 + 0x1c0 + uVar3 * 4) & 0x3f00) == 0x300)) {
      puVar1 = (uint *)(param_2 + 0x20);
      local_e8 = FUN_1800eaac0((longlong)puVar1,4,'\0');
      local_e4 = 0xf;
      local_a4 = 0xe4;
      local_98 = 0xffffffff;
      local_8c = 0xffffffff;
      local_a8 = -(uint)(*(uint *)(param_2 + 0x230) != 0) & 0x40000000 | param_4;
      local_90 = 0xffffffff;
      local_88 = *(uint *)(param_2 + 0x230) | 0x10000000;
      local_94 = 0xffffffff;
      local_84 = *(undefined1 *)(param_2 + 0x234);
      local_d8 = 0xffffffff;
      uStack_d4 = 0xffffffff;
      uStack_d0 = 0xffffffff;
      uStack_cc = 0xffffffff;
      FUN_1800ebf34(puVar1,param_3,0x37,&local_e8);
      FUN_1800ebf34(puVar1,param_3,0x36,local_58);
    }
    else {
      local_e4 = 0xe4;
      local_d8 = 0xffffffff;
      uStack_d4 = 0xffffffff;
      uStack_d0 = 0xffffffff;
      uStack_cc = 0xffffffff;
      local_e8 = param_4;
      FUN_1800ebf34((uint *)(param_2 + 0x20),param_3,0x37,local_58);
    }
  }
  return;
}

