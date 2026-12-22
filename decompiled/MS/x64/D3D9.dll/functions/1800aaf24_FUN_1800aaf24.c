/*
 * FUN_1800aaf24 at 1800aaf24
 * bool __fastcall FUN_1800aaf24(longlong param_1, longlong param_2, int param_3, undefined4 param_4, int param_5, undefined4 param_6, undefined4 param_7, undefined1 param_8)
 * Address ranges: 1800aaf24-1800ab211
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800aaf24(longlong param_1,longlong param_2,int param_3,undefined4 param_4,int param_5,
                  undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  bool bVar7;
  longlong local_108;
  undefined4 local_100;
  longlong local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 uStack_d0;
  uint local_c8;
  undefined2 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  longlong local_a8;
  undefined8 local_98;
  undefined4 local_90;
  longlong local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined2 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  bVar7 = true;
  if (param_2 != 0) {
    lVar4 = param_1;
    puVar2 = FUN_1800aa1fc(param_1,param_2);
    uVar6 = 0;
    if (puVar2 == (undefined8 *)0x0) {
      local_a8 = FUN_1800deab4((*(LARGE_INTEGER *)(lVar4 + 0x60)).QuadPart,param_2);
      local_90 = *(undefined4 *)(param_1 + 0x68);
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_98 = 0;
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_88 = param_2;
      puVar2 = FUN_1800de244(*(LARGE_INTEGER *)(param_1 + 0x60),&local_98);
      if (puVar2 == (undefined8 *)0x0) {
        lVar4 = *(longlong *)(param_1 + 8);
        if (param_3 < 4) {
          uVar6 = *(undefined4 *)(&DAT_1800fc5e8 + (longlong)param_3 * 4);
        }
        local_b8 = *(undefined4 *)(lVar4 + 0xde);
        local_bc = *(undefined4 *)(lVar4 + 0xda);
        local_100 = *(undefined4 *)(param_1 + 0x68);
        local_f0 = 0x100000001;
        uStack_e8 = 0x100000001;
        local_e0 = 0x100000000;
        local_d8 = (ulonglong)*(uint *)(&DAT_1800fd560 + (longlong)*(int *)(lVar4 + 0x1c) * 4);
        uStack_d0 = CONCAT44(*(undefined4 *)(&DAT_1800fd548 + (longlong)*(int *)(lVar4 + 0xce) * 4),
                             uVar6);
        local_c8 = (uint)(param_5 == 1);
        local_c4 = CONCAT11(*(int *)(lVar4 + 0x18) == 1,*(undefined1 *)(lVar4 + 0x26));
        local_c0 = 0;
        local_108 = param_1;
        local_f8 = param_2;
        puVar2 = FUN_1800de244(*(LARGE_INTEGER *)(param_1 + 0x60),&local_108);
        bVar7 = puVar2 != (undefined8 *)0x0;
        if (!bVar7) {
          return false;
        }
        FUN_1800df214(*(longlong *)(param_1 + 0x60),(longlong)puVar2,param_1 + 0x1c288,
                      (undefined8 *)(param_1 + 0x18));
      }
      else {
        bVar7 = true;
      }
      iVar1 = *(int *)(param_1 + 0x10104);
      if (*(int *)(param_1 + 0x10100) == iVar1) {
        uVar5 = 0x10;
        if (iVar1 != 0) {
          uVar5 = (ulonglong)(uint)(iVar1 * 2);
        }
        puVar3 = (undefined8 *)thunk_FUN_1800f9ccc(uVar5 * 0x30);
        if (puVar3 == (undefined8 *)0x0) {
          FUN_1800de968(*(longlong **)(param_1 + 0x60),param_2,param_1);
          return false;
        }
        FUN_1800fa6b0(puVar3,*(undefined8 **)(param_1 + 0x100f8),
                      (ulonglong)*(uint *)(param_1 + 0x10104) * 0x30);
        FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x100f8));
        *(undefined8 **)(param_1 + 0x100f8) = puVar3;
        *(int *)(param_1 + 0x10104) = (int)uVar5;
      }
      uVar5 = (ulonglong)*(uint *)(param_1 + 0x10100);
      lVar4 = *(longlong *)(param_1 + 0x100f8);
      *(undefined8 **)(lVar4 + uVar5 * 0x30) = puVar2;
      *(longlong *)(lVar4 + 8 + uVar5 * 0x30) = local_a8;
      *(int *)(lVar4 + 0x10 + uVar5 * 0x30) = param_3;
      *(int *)(lVar4 + 0x14 + uVar5 * 0x30) = param_5;
      *(undefined4 *)(lVar4 + 0x18 + uVar5 * 0x30) = param_4;
      *(undefined4 *)(lVar4 + 0x1c + uVar5 * 0x30) = param_6;
      *(undefined4 *)(lVar4 + 0x20 + uVar5 * 0x30) = param_7;
      *(undefined4 *)(lVar4 + 0x24 + uVar5 * 0x30) = 1;
      *(undefined4 *)(lVar4 + 0x28 + uVar5 * 0x30) = 1;
      *(undefined1 *)(lVar4 + 0x2c + uVar5 * 0x30) = param_8;
      *(undefined1 *)(lVar4 + 0x2d + uVar5 * 0x30) = 0;
      *(int *)(param_1 + 0x10100) = *(int *)(param_1 + 0x10100) + 1;
    }
    else {
      local_100 = *(undefined4 *)(param_1 + 0x68);
      local_108 = 0;
      local_bc = 0xffffffff;
      local_b8 = 0xffffffff;
      local_f0 = 0;
      uStack_e8 = 0;
      local_e0 = 0;
      local_d8 = 0;
      uStack_d0 = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_c0 = 0;
      local_f8 = param_2;
      FUN_1800de244(*(LARGE_INTEGER *)(lVar4 + 0x60),&local_108);
    }
  }
  return bVar7;
}

