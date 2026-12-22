/*
 * FUN_180140420 at 180140420
 * undefined FUN_180140420(void)
 * Address ranges: 180140420-180140607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180140420(longlong param_1,longlong param_2,uint param_3,undefined8 param_4,undefined8 param_5,
             undefined4 param_6)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  code *extraout_x11;
  longlong lVar6;
  longlong local_5f0;
  longlong lStack_5e8;
  undefined8 local_5e0;
  undefined1 local_5d8;
  undefined8 local_5d0;
  longlong local_5c8;
  undefined1 auStack_5c0 [48];
  undefined4 local_590 [12];
  undefined1 *local_560;
  undefined2 local_558;
  uint local_550;
  undefined8 local_54c;
  undefined8 uStack_544;
  undefined8 uStack_53c;
  undefined8 uStack_534;
  undefined2 local_52c;
  undefined1 local_52a;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined4 local_4e0;
  undefined1 auStack_4d8 [64];
  undefined2 local_498;
  undefined1 local_496;
  longlong local_490;
  
  local_5e0 = 0x100;
  local_5d8 = 1;
  local_5c8 = param_2;
  local_5f0 = FUN_18021c090(0x100);
  local_5d0 = *(undefined8 *)(param_1 + 0x50);
  lVar6 = *(longlong *)(param_1 + -8);
  uVar1 = *(undefined1 *)(param_1 + 0x44);
  lStack_5e8 = local_5f0;
  uVar3 = FUN_18021cd00(local_590,0,0x550);
  local_560 = auStack_4d8;
  local_558 = 0x40;
  local_4e8 = 0x41040000110400;
  uStack_520 = 0x11080300210803;
  local_528 = 0x31080300410803;
  local_4e0 = 0x20000d00;
  uStack_510 = 0x11080400210804;
  local_518 = 0x31080400410804;
  uStack_500 = 0x11080500210805;
  uStack_508 = 0x31080500410805;
  local_550 = (uint)CONCAT11(*(undefined1 *)(lVar6 + 0x126d),*(undefined1 *)(lVar6 + 0x126e));
  uStack_4f0 = 0x11080000210800;
  uStack_4f8 = 0x31080000410800;
  local_590[0] = param_6;
  puVar4 = (undefined8 *)FUN_180174550(uVar3,auStack_5c0,lVar6,param_4,param_5);
  uStack_544 = puVar4[1];
  local_54c = *puVar4;
  uStack_534 = puVar4[3];
  uStack_53c = puVar4[2];
  local_52c = *(undefined2 *)(puVar4 + 4);
  local_52a = *(undefined1 *)((longlong)puVar4 + 0x22);
  local_498 = 0x101;
  local_496 = uVar1;
  local_490 = lVar6;
  uVar5 = FUN_18016d1f8(puVar4,&local_5f0,local_590);
  lVar6 = local_5f0;
  if (((uVar5 & 1) != 0) &&
     (uVar5 = FUN_180174760(param_1 + 0x38,&local_5f0,local_590,param_4,param_5,local_5d0),
     lVar2 = lStack_5e8, lVar6 = local_5f0, (uVar5 & 1) != 0)) {
    if (*(int *)(param_1 + 0x40) != 0) {
      uVar5 = (ulonglong)(lStack_5e8 - local_5f0) >> 1;
      *(byte *)(uVar5 + local_5f0) = *(byte *)(uVar5 + local_5f0) ^ 0x2a;
    }
    FUN_18020b710(&local_5f0);
    uVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                      (0x18021e000,*(undefined8 *)(local_5c8 + (ulonglong)param_3 * 0x18c0 + 0x6b0),
                       local_5c8,lVar2 - lVar6);
    (*extraout_x11)(uVar3,lVar6);
  }
  FUN_18021c0c0(lVar6);
  return 0;
}

