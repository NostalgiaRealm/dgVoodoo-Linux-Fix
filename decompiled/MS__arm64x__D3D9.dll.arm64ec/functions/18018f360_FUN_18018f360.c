/*
 * FUN_18018f360 at 18018f360
 * undefined FUN_18018f360(void)
 * Address ranges: 18018f360-18018f6c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18018f360(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined4 local_f0 [2];
  undefined4 local_e8;
  longlong local_d0;
  longlong lStack_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined4 local_90;
  uint uStack_8c;
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined1 local_70;
  undefined4 local_60;
  uint uStack_5c;
  undefined8 uStack_58;
  
  local_c0 = 0x200;
  local_b8 = 1;
  local_d0 = FUN_18021c090(0x200);
  lStack_c8 = local_d0;
  uVar5 = FUN_18020b8d0(&local_d0,*(undefined4 *)(param_3 + 0x20));
  FUN_18020bb18(*(undefined4 *)(param_3 + 0x20),&local_d0,0);
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0x80;
  local_98 = 1;
  uVar7 = FUN_18021c090(0x80);
  uStack_5c = uStack_5c & 0xffffff00;
  *(undefined8 *)(param_3 + 0x108) = 0;
  *(undefined8 *)(param_3 + 0x100) = 0;
  *(undefined8 *)(param_3 + 0x118) = 0;
  *(undefined8 *)(param_3 + 0x110) = 0;
  uVar8 = 0;
  *(undefined8 *)(param_3 + 0x128) = 0;
  *(undefined8 *)(param_3 + 0x120) = 0;
  *(undefined8 *)(param_3 + 0x138) = 0;
  *(undefined8 *)(param_3 + 0x130) = 0;
  *(undefined8 *)(param_3 + 0x148) = 0;
  *(undefined8 *)(param_3 + 0x140) = 0;
  *(undefined8 *)(param_3 + 0x158) = 0;
  *(undefined8 *)(param_3 + 0x150) = 0;
  *(undefined8 *)(param_3 + 0x168) = 0;
  *(undefined8 *)(param_3 + 0x160) = 0;
  *(undefined8 *)(param_3 + 0x178) = 0;
  *(undefined8 *)(param_3 + 0x170) = 0;
  *(undefined8 *)(param_3 + 0x188) = 0;
  *(undefined8 *)(param_3 + 0x180) = 0;
  *(undefined8 *)(param_3 + 0x198) = 0;
  *(undefined8 *)(param_3 + 400) = 0;
  *(undefined8 *)(param_3 + 0x1a8) = 0;
  *(undefined8 *)(param_3 + 0x1a0) = 0;
  *(undefined8 *)(param_3 + 0x1b8) = 0;
  *(undefined8 *)(param_3 + 0x1b0) = 0;
  *(undefined8 *)(param_3 + 0x1c8) = 0;
  *(undefined8 *)(param_3 + 0x1c0) = 0;
  *(undefined8 *)(param_3 + 0x1d8) = 0;
  *(undefined8 *)(param_3 + 0x1d0) = 0;
  *(undefined8 *)(param_3 + 0x1e8) = 0;
  *(undefined8 *)(param_3 + 0x1e0) = 0;
  *(undefined8 *)(param_3 + 0x1f8) = 0;
  *(undefined8 *)(param_3 + 0x1f0) = 0;
  *(undefined8 *)(param_3 + 0x208) = 0;
  *(undefined8 *)(param_3 + 0x200) = 0;
  *(undefined8 *)(param_3 + 0x218) = 0;
  *(undefined8 *)(param_3 + 0x210) = 0;
  *(undefined8 *)(param_3 + 0x228) = 0;
  *(undefined8 *)(param_3 + 0x220) = 0;
  *(undefined8 *)(param_3 + 0x238) = 0;
  *(undefined8 *)(param_3 + 0x230) = 0;
  *(undefined8 *)(param_3 + 0x248) = 0;
  *(undefined8 *)(param_3 + 0x240) = 0;
  *(undefined8 *)(param_3 + 600) = 0;
  *(undefined8 *)(param_3 + 0x250) = 0;
  *(undefined8 *)(param_3 + 0x268) = 0;
  *(undefined8 *)(param_3 + 0x260) = 0;
  *(undefined8 *)(param_3 + 0x278) = 0;
  *(undefined8 *)(param_3 + 0x270) = 0;
  *(undefined8 *)(param_3 + 0x288) = 0;
  *(undefined8 *)(param_3 + 0x280) = 0;
  *(undefined8 *)(param_3 + 0x298) = 0;
  *(undefined8 *)(param_3 + 0x290) = 0;
  *(undefined8 *)(param_3 + 0x2a8) = 0;
  *(undefined8 *)(param_3 + 0x2a0) = 0;
  *(undefined8 *)(param_3 + 0x2b8) = 0;
  *(undefined8 *)(param_3 + 0x2b0) = 0;
  *(undefined8 *)(param_3 + 0x2c8) = 0;
  *(undefined8 *)(param_3 + 0x2c0) = 0;
  *(undefined8 *)(param_3 + 0x2d8) = 0;
  *(undefined8 *)(param_3 + 0x2d0) = 0;
  *(undefined8 *)(param_3 + 0x2e0) = 0;
  *(undefined4 *)(param_3 + 0x2e8) = 0;
  *(undefined8 *)(param_3 + 0x2d4) = 0x11080300210803;
  *(undefined8 *)(param_3 + 0x2cc) = 0x31080300410803;
  *(undefined8 *)(param_3 + 0x2e4) = 0x11080400210804;
  *(undefined8 *)(param_3 + 0x2dc) = 0x31080400410804;
  *(undefined8 *)(param_3 + 0xb8) = 0x41040000110400;
  *(undefined4 *)(param_3 + 0xc0) = 0x20000d00;
  *(undefined8 *)(param_3 + 0x148) = 0;
  *(undefined8 *)(param_3 + 0x140) = 0;
  *(undefined8 *)(param_3 + 0x158) = 0;
  *(undefined8 *)(param_3 + 0x150) = 0;
  *(undefined8 *)(param_3 + 0x168) = 0;
  *(undefined8 *)(param_3 + 0x160) = 0;
  *(undefined8 *)(param_3 + 0x178) = 0;
  *(undefined8 *)(param_3 + 0x170) = 0;
  *(undefined8 *)(param_3 + 0x188) = 0;
  *(undefined8 *)(param_3 + 0x180) = 0;
  *(undefined8 *)(param_3 + 0x198) = 0;
  *(undefined8 *)(param_3 + 400) = 0;
  *(undefined8 *)(param_3 + 0x1a8) = 0;
  *(undefined8 *)(param_3 + 0x1a0) = 0;
  *(undefined8 *)(param_3 + 0x1b8) = 0;
  *(undefined8 *)(param_3 + 0x1b0) = 0;
  local_60 = 0xffffffff;
  *(undefined8 *)(param_3 + 0x468) = uStack_58;
  *(ulonglong *)(param_3 + 0x460) = CONCAT44(uStack_5c,0xffffffff);
  *(undefined8 *)(param_3 + 0x478) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x470) = 0xffffffffffffffff;
  local_b0 = uVar7;
  uStack_a8 = uVar7;
  do {
    pcVar1 = (char *)(*(longlong *)(param_3 + 0x10) + uVar8);
    cVar3 = pcVar1[0x10];
    if ((cVar3 != '\0') && (*pcVar1 != -1)) {
      uVar7 = FUN_18018c1f8(param_1,param_3,&local_b0,uVar8,cVar3,0);
    }
    uVar2 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar2;
  } while (uVar2 < 0x10);
  local_90 = 0;
  uStack_8c = uStack_8c & 0xffffff00;
  *(ulonglong *)(param_3 + 0x230) = (ulonglong)uStack_8c << 0x20;
  uVar7 = FUN_18018c2a8(uVar7,param_3,&local_b0,0xffffffff);
  cVar3 = *(char *)(*(longlong *)(param_3 + 0x10) + 0x4aa0);
  if (cVar3 == '\x02') {
    FUN_180182f10(uVar7,param_3);
  }
  else if (cVar3 == '\x03') {
    FUN_1801831f8(uVar7,param_3);
  }
  if (*(char *)(*(longlong *)(param_3 + 0x10) + 0x40) == '\0') {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_18020bf88(param_3 + 0x20,4,1);
  }
  *(undefined4 *)(param_3 + 0x238) = uVar6;
  FUN_18018ccb0(param_1,*(undefined8 *)(param_3 + 0xd0),param_3,&local_b0);
  local_88 = 0;
  lStack_80 = 0;
  local_78 = 0x80;
  local_70 = 1;
  local_88 = FUN_18021c090(0x80);
  lStack_80 = local_88;
  uVar7 = FUN_180185a48(param_1,*(undefined8 *)(param_3 + 0xd0),param_3,&local_88);
  FUN_18018ef88(uVar7,param_3,&local_b0);
  FUN_18020d408(param_3 + 0x20,&local_b0,0x3e,0,local_f0,0);
  uVar7 = FUN_18020d770(&local_b0,local_88,lStack_80 - local_88);
  uVar7 = FUN_18018f2f8(uVar7,&local_d0,param_3);
  uVar7 = FUN_180183a08(uVar7,param_3,&local_d0);
  uVar7 = FUN_18018f1d8(uVar7,&local_d0,param_3);
  FUN_180182b68(uVar7,&local_d0,param_3);
  if (*(char *)(param_3 + 0x59) != '\0') {
    FUN_18020d7e0(&local_d0,2,0x2000068,*(char *)(param_3 + 0x59),local_f0,0);
  }
  uVar8 = 0;
  if (*(int *)(param_3 + 0x70) != 0) {
    do {
      local_f0[0] = *(undefined4 *)(param_3 + 0x60 + uVar8 * 4);
      local_e8 = 4;
      FUN_18020d7e0(&local_d0,4,0x4000069,uVar8,local_f0,0x10);
      uVar2 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_3 + 0x70));
  }
  FUN_18020b930(&local_d0,&local_b0,uVar5);
  lVar4 = local_d0;
  FUN_18020d770(param_2,local_d0,lStack_c8 - local_d0);
  FUN_18021c0c0(local_88);
  FUN_18021c0c0(local_b0);
  FUN_18021c0c0(lVar4);
  return 1;
}

