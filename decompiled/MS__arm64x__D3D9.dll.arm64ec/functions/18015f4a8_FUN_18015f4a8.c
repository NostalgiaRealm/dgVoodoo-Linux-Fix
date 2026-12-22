/*
 * FUN_18015f4a8 at 18015f4a8
 * undefined FUN_18015f4a8(void)
 * Address ranges: 18015f4a8-18015f69b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18015f4a8(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong local_5e8;
  longlong lStack_5e0;
  undefined8 local_5d8;
  undefined1 local_5d0;
  undefined8 local_5c8;
  undefined8 local_5c0;
  undefined1 auStack_5b8 [40];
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
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined4 local_4e0;
  undefined1 auStack_4d8 [64];
  undefined1 local_498;
  undefined1 local_497;
  undefined1 local_496;
  longlong local_490;
  
  local_5d8 = 0x100;
  local_5d0 = 1;
  uVar8 = 0;
  local_5c0 = param_4;
  local_5e8 = FUN_18021c090(0x100);
  local_5c8 = *(undefined8 *)(param_1 + 0x58);
  lVar7 = *(longlong *)(param_1 + -8);
  uVar2 = *(undefined1 *)(param_1 + 0x48);
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x30) + (ulonglong)*(uint *)(param_1 + 0x38) * 0x1b00 +
                  0x904);
  lStack_5e0 = local_5e8;
  uVar4 = FUN_18021cd00(local_590,0,0x550);
  local_590[0] = 0x51;
  local_560 = auStack_4d8;
  local_558 = 0x40;
  local_4e8 = 0x41040000110400;
  uStack_520 = 0x11080300210803;
  local_528 = 0x31080300410803;
  local_4e0 = 0x20000d00;
  uStack_510 = 0x11080400210804;
  local_518 = 0x31080400410804;
  uStack_500 = 0x11080500210805;
  local_508 = 0x31080500410805;
  uStack_4f0 = 0x11080000210800;
  uStack_4f8 = 0x31080000410800;
  local_550 = (uint)CONCAT11(*(undefined1 *)(lVar7 + 0x126d),*(undefined1 *)(lVar7 + 0x126e));
  puVar5 = (undefined8 *)FUN_180174550(uVar4,auStack_5b8,lVar7,param_2,param_3);
  uStack_544 = puVar5[1];
  local_54c = *puVar5;
  uStack_534 = puVar5[3];
  uStack_53c = puVar5[2];
  local_52c = *(undefined2 *)(puVar5 + 4);
  local_52a = *(undefined1 *)((longlong)puVar5 + 0x22);
  local_498 = 1;
  local_497 = iVar1 != 0x10de && iVar1 != 0x8086 || param_3 == 0;
  local_496 = uVar2;
  local_490 = lVar7;
  uVar6 = FUN_18016d1f8(puVar5,&local_5e8,local_590);
  lVar7 = local_5e8;
  if (((uVar6 & 1) != 0) &&
     (uVar6 = FUN_180174760(param_1 + 0x3c,&local_5e8,local_590,param_2,param_3,local_5c8),
     lVar3 = lStack_5e0, lVar7 = local_5e8, (uVar6 & 1) != 0)) {
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar6 = (ulonglong)(lStack_5e0 - local_5e8) >> 1;
      *(byte *)(uVar6 + local_5e8) = *(byte *)(uVar6 + local_5e8) ^ 0x2a;
    }
    uVar4 = FUN_18020b710(&local_5e8);
    uVar4 = FUN_18016ec98(uVar4,local_590,local_5c0);
    uVar8 = FUN_18020b568(uVar4,lVar3 - lVar7,lVar7);
  }
  FUN_18021c0c0(lVar7);
  return uVar8;
}

