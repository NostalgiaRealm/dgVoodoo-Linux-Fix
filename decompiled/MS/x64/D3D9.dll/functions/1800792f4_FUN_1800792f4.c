/*
 * FUN_1800792f4 at 1800792f4
 * undefined1 __fastcall FUN_1800792f4(uint * param_1, ulonglong param_2, undefined8 * param_3, undefined4 param_4, longlong param_5, longlong param_6, undefined8 param_7, undefined4 param_8, ulonglong * param_9, undefined8 * param_10, undefined8 param_11, undefined1 param_12, undefined1 param_13)
 * Address ranges: 1800792f4-1800794c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1
FUN_1800792f4(uint *param_1,ulonglong param_2,undefined8 *param_3,undefined4 param_4,
             longlong param_5,longlong param_6,undefined8 param_7,undefined4 param_8,
             ulonglong *param_9,undefined8 *param_10,undefined8 param_11,undefined1 param_12,
             undefined1 param_13)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 uVar4;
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
  undefined1 local_52b2 [90];
  longlong local_5258;
  undefined4 local_5250;
  undefined1 local_524c;
  undefined1 local_524b;
  undefined1 local_5228 [912];
  undefined1 local_4e98 [144];
  ulonglong local_4e08;
  int local_4dfc;
  undefined2 local_4dea;
  undefined1 local_4de8;
  undefined8 local_4ad8 [2390];
  undefined8 uStack_28;
  
  uStack_28 = 0x18007930b;
  FUN_180078278(param_1,local_4ad8,param_3,param_2);
  local_5328[0] = param_5;
  local_5318 = local_4ad8;
  local_5328[1] = 0;
  local_5310 = param_7;
  FUN_1800fa68c(local_52fc,0,0x464);
  FUN_1800fa68c(local_4e98,0,0x3c0);
  FUN_1800fa68c(local_5228,0,0x1ec);
  local_5258 = param_6 + 4;
  local_524b = param_12;
  local_52b4 = param_13;
  local_524c = 1;
  local_4dea = 0;
  local_4de8 = 0;
  local_5250 = param_4;
  local_4e08 = param_2;
  FUN_1800fa68c((undefined1 *)local_5308,0,0x40);
  local_5308[0] = param_8;
  local_52d8 = local_52b2;
  local_52d0 = 0x40;
  local_5358 = 0x43425844;
  local_5354 = 0;
  uStack_534c = 0;
  local_5344 = 1;
  local_533c = 3;
  local_5334 = 0;
  FUN_1800ebfb4((longlong *)param_9,(undefined8 *)&local_5358,0x2c);
  uVar1 = *param_9;
  uVar4 = 0;
  *(int *)(uVar1 + 0x20) = (int)param_9[1] - (int)uVar1;
  uVar3 = FUN_180078810(uVar1,(longlong *)param_9,local_5328);
  if ((char)uVar3 != '\0') {
    uVar1 = *param_9;
    *(int *)(uVar1 + 0x24) = (int)param_9[1] - (int)uVar1;
    local_4dfc = FUN_18007a1f0(uVar1,(longlong *)param_9,(longlong)local_5328);
    if (local_4dfc != 0) {
      *(int *)(*param_9 + 0x28) = (int)param_9[1] - (int)*param_9;
      cVar2 = FUN_180078a10(param_1,(longlong *)param_9,(longlong)local_5328);
      if (cVar2 != '\0') {
        FUN_1800ec0e4((longlong *)param_9);
        FUN_1800878a4(param_9,(longlong)local_5328,param_10);
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}

