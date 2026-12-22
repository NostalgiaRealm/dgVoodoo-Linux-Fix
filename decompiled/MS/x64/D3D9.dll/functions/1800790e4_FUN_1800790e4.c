/*
 * FUN_1800790e4 at 1800790e4
 * undefined1 __fastcall FUN_1800790e4(undefined8 param_1, ulonglong param_2, undefined8 * param_3, longlong param_4, undefined4 param_5, ulonglong * param_6)
 * Address ranges: 1800790e4-1800792f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1
FUN_1800790e4(undefined8 param_1,ulonglong param_2,undefined8 *param_3,longlong param_4,
             undefined4 param_5,ulonglong *param_6)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  ulonglong uVar8;
  undefined4 local_5358;
  undefined8 local_5354;
  undefined8 uStack_534c;
  undefined8 local_5344;
  undefined8 local_533c;
  undefined8 local_5334;
  longlong local_5328 [2];
  undefined8 *local_5318;
  undefined8 local_5310;
  undefined4 local_5308 [3];
  undefined1 local_52fc [36];
  undefined1 *local_52d8;
  undefined2 local_52d0;
  undefined1 local_52b4;
  undefined1 local_52b2 [1050];
  undefined1 local_4e98 [144];
  ulonglong local_4e08;
  uint local_4e00;
  undefined1 local_4dec;
  char local_4dea;
  undefined8 local_4ad8 [2390];
  undefined8 uStack_28;
  
  uStack_28 = 0x1800790fb;
  FUN_180078278(param_1,local_4ad8,param_3,param_2);
  local_5318 = local_4ad8;
  local_5328[1] = 0;
  local_5310 = 0;
  local_5328[0] = param_4;
  FUN_1800fa68c(local_52fc,0,0x464);
  FUN_1800fa68c(local_4e98,0,0x3c0);
  FUN_1800fa68c((undefined1 *)local_5308,0,0x40);
  local_5308[0] = param_5;
  local_52d8 = local_52b2;
  local_52d0 = 0x40;
  local_52b4 = 0;
  local_5358 = 0x43425844;
  local_5354 = 0;
  uStack_534c = 0;
  local_5344 = 1;
  local_533c = 3;
  local_5334 = 0;
  local_4e08 = param_2;
  FUN_1800ebfb4((longlong *)param_6,(undefined8 *)&local_5358,0x2c);
  bVar2 = false;
  uVar6 = *param_6;
  uVar7 = 0;
  *(int *)(uVar6 + 0x20) = (int)param_6[1] - (int)uVar6;
  local_4dea = '\0';
  if ((local_4e08 >> 9 & 1) != 0) {
    uVar3 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar6 = 0;
    do {
      if (*(char *)((longlong)local_5318 + uVar6) == '\0') {
        if (*(char *)((longlong)local_5318 + uVar6 + 0x10) != '\0') {
          uVar8 = uVar6;
        }
      }
      else if (*(char *)((longlong)local_5318 + uVar6) == '0') {
        uVar3 = (uint)uVar6;
      }
      uVar5 = (uint)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < 0x10);
    if (((int)uVar8 != -1) && (uVar3 != 0xffffffff)) {
      bVar2 = true;
      local_4dea = '\x01';
      local_4e00 = uVar3;
    }
  }
  local_4dec = 0;
  if (bVar2) {
    uVar6 = (ulonglong)local_4e00;
    local_4dec = *(undefined1 *)((longlong)local_5318 + uVar6 + 0x10);
    pbVar1 = (byte *)((longlong)local_5318 + uVar6 + 0x10);
    *pbVar1 = *pbVar1 | 7;
  }
  uVar4 = FUN_180084508(uVar6,(longlong *)param_6,local_5328);
  if ((char)uVar4 != '\0') {
    uVar6 = *param_6;
    *(int *)(uVar6 + 0x24) = (int)param_6[1] - (int)uVar6;
    if (local_4dea != '\0') {
      uVar6 = CONCAT71((int7)(uVar6 >> 8),local_4dec);
      *(undefined1 *)((longlong)local_5318 + (ulonglong)local_4e00 + 0x10) = local_4dec;
    }
    uVar4 = FUN_18007832c(uVar6,(longlong *)param_6,local_5328);
    if ((char)uVar4 != '\0') {
      *(int *)(*param_6 + 0x28) = (int)param_6[1] - (int)*param_6;
      uVar4 = FUN_1800784e8(param_1,(longlong *)param_6,(longlong)local_5328);
      if ((char)uVar4 != '\0') {
        FUN_1800ec0e4((longlong *)param_6);
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}

