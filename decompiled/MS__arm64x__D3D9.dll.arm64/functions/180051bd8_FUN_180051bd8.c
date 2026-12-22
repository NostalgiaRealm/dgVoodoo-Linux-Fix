/*
 * FUN_180051bd8 at 180051bd8
 * undefined FUN_180051bd8(void)
 * Address ranges: 180051bd8-180051dc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180051bd8(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong local_5f0;
  longlong lStack_5e8;
  undefined8 local_5e0;
  undefined1 local_5d8;
  undefined1 auStack_5d0 [48];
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
  undefined1 local_4a8;
  undefined1 local_4a7;
  undefined1 local_4a6;
  longlong local_4a0;
  
  local_5e0 = 0x100;
  local_5d8 = 1;
  uVar9 = 0;
  local_5f0 = thunk_FUN_1800ffaf8(0x100);
  lVar8 = *(longlong *)(param_1 + -8);
  uVar2 = *(undefined1 *)(param_1 + 0x48);
  uVar7 = *(undefined8 *)(param_1 + 0x58);
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x30) + (ulonglong)*(uint *)(param_1 + 0x38) * 0x1b00 +
                  0x904);
  lStack_5e8 = local_5f0;
  uVar4 = func_0x00018021cd00(local_5a0,0,0x550);
  local_5a0[0] = 0x51;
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
  uStack_500 = 0x11080000210800;
  local_508 = 0x31080000410800;
  local_560 = (uint)CONCAT11(*(undefined1 *)(lVar8 + 0x126d),*(undefined1 *)(lVar8 + 0x126e));
  puVar5 = (undefined8 *)FUN_180065410(uVar4,auStack_5d0,lVar8,param_2,param_3);
  uStack_554 = puVar5[1];
  local_55c = *puVar5;
  uStack_544 = puVar5[3];
  uStack_54c = puVar5[2];
  local_4a7 = iVar1 != 0x10de && iVar1 != 0x8086 || param_3 == 0;
  local_53c = *(undefined2 *)(puVar5 + 4);
  local_53a = *(undefined1 *)((longlong)puVar5 + 0x22);
  local_4a8 = 1;
  local_4a6 = uVar2;
  local_4a0 = lVar8;
  uVar6 = FUN_18005ee70(puVar5,&local_5f0,local_5a0);
  lVar8 = local_5f0;
  if (((uVar6 & 1) != 0) &&
     (uVar6 = FUN_180065620(param_1 + 0x3c,&local_5f0,local_5a0,param_2,param_3,uVar7),
     lVar3 = lStack_5e8, lVar8 = local_5f0, (uVar6 & 1) != 0)) {
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar6 = (ulonglong)(lStack_5e8 - local_5f0) >> 1;
      *(byte *)(uVar6 + local_5f0) = *(byte *)(uVar6 + local_5f0) ^ 0x2a;
    }
    uVar4 = FUN_1800f1788(&local_5f0);
    uVar4 = FUN_180060570(uVar4,local_5a0,param_4);
    uVar9 = FUN_1800efe70(uVar4,lVar3 - lVar8,lVar8);
  }
  thunk_FUN_1800ffb38(lVar8);
  return uVar9;
}

