/*
 * FUN_180035048 at 180035048
 * undefined FUN_180035048(void)
 * Address ranges: 180035048-18003520f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180035048(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
             undefined8 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_5f0;
  longlong local_5e8;
  longlong lStack_5e0;
  undefined8 local_5d8;
  undefined1 local_5d0;
  undefined1 auStack_5c8 [40];
  undefined4 local_5a0 [12];
  undefined1 *local_570;
  undefined2 local_568;
  uint local_560;
  undefined8 local_55c;
  undefined8 uStack_554;
  undefined8 uStack_54c;
  undefined8 uStack_544;
  undefined2 local_53c;
  undefined1 local_53a;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined4 local_4f0;
  undefined1 auStack_4e8 [64];
  undefined2 local_4a8;
  undefined1 local_4a6;
  longlong local_4a0;
  
  local_5f0 = 0;
  local_5d8 = 0x100;
  local_5d0 = 1;
  local_5e8 = thunk_FUN_1800ffaf8(0x100);
  lVar8 = *(longlong *)(param_1 + -8);
  uVar1 = *(undefined1 *)(param_1 + 0x44);
  uVar7 = *(undefined8 *)(param_1 + 0x50);
  lStack_5e0 = local_5e8;
  uVar3 = func_0x00018021cd00(local_5a0,0,0x550);
  local_570 = auStack_4e8;
  local_568 = 0x40;
  local_4f8 = 0x41040000110400;
  uStack_530 = 0x11080300210803;
  local_538 = 0x31080300410803;
  local_4f0 = 0x20000d00;
  uStack_520 = 0x11080400210804;
  local_528 = 0x31080400410804;
  uStack_510 = 0x11080500210805;
  local_518 = 0x31080500410805;
  local_560 = (uint)CONCAT11(*(undefined1 *)(lVar8 + 0x126d),*(undefined1 *)(lVar8 + 0x126e));
  uStack_500 = 0x11080000210800;
  local_508 = 0x31080000410800;
  local_5a0[0] = param_6;
  puVar4 = (undefined8 *)FUN_180065410(uVar3,auStack_5c8,lVar8,param_4,param_5);
  uStack_554 = puVar4[1];
  local_55c = *puVar4;
  uStack_544 = puVar4[3];
  uStack_54c = puVar4[2];
  local_53c = *(undefined2 *)(puVar4 + 4);
  local_53a = *(undefined1 *)((longlong)puVar4 + 0x22);
  local_4a8 = 0x101;
  local_4a6 = uVar1;
  local_4a0 = lVar8;
  uVar5 = FUN_18005ee70(puVar4,&local_5e8,local_5a0);
  lVar8 = local_5e8;
  if (((uVar5 & 1) != 0) &&
     (uVar5 = FUN_180065620(param_1 + 0x38,&local_5e8,local_5a0,param_4,param_5,uVar7),
     lVar2 = lStack_5e0, lVar8 = local_5e8, (uVar5 & 1) != 0)) {
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar5 = (ulonglong)(lStack_5e0 - local_5e8) >> 1;
      *(byte *)(uVar5 + local_5e8) = *(byte *)(uVar5 + local_5e8) ^ 0x2a;
    }
    FUN_1800f1788(&local_5e8);
    plVar6 = *(longlong **)(param_2 + (param_3 & 0xffffffff) * 0x18c0 + 0x6b0);
    (**(code **)(*plVar6 + 0x78))(plVar6,lVar8,lVar2 - lVar8,0,&local_5f0);
  }
  uVar3 = local_5f0;
  thunk_FUN_1800ffb38(lVar8);
  return uVar3;
}

