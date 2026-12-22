/*
 * FUN_18006b078 at 18006b078
 * undefined8 __fastcall FUN_18006b078(uint * param_1, uint * param_2, ulonglong param_3, undefined8 param_4, uint param_5, longlong * param_6, undefined8 * param_7)
 * Address ranges: 18006b078-18006b2e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18006b078(uint *param_1,uint *param_2,ulonglong param_3,undefined8 param_4,
                       uint param_5,longlong *param_6,undefined8 *param_7)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  uint *puVar8;
  undefined7 uVar9;
  undefined8 *local_5c8;
  undefined8 *local_5c0;
  undefined8 local_5b8;
  undefined1 local_5b0;
  LPVOID local_5a8;
  LPVOID pvStack_5a0;
  undefined8 local_598;
  undefined1 local_590;
  uint local_588 [12];
  undefined1 *local_558;
  undefined2 local_550;
  undefined4 local_548;
  undefined8 local_544;
  undefined6 uStack_53c;
  undefined2 uStack_536;
  undefined2 uStack_534;
  undefined1 uStack_532;
  undefined5 uStack_531;
  undefined7 uStack_52c;
  undefined1 uStack_525;
  undefined2 uStack_524;
  byte bStack_522;
  undefined1 local_4d0 [328];
  byte local_388;
  undefined1 local_387;
  char acStack_386 [8];
  byte local_37e;
  byte local_37a;
  byte local_379;
  
  uVar2 = (undefined1)param_4;
  FUN_1800fa68c((undefined1 *)&local_544,0,0x50c);
  local_548 = 0;
  puVar8 = local_588;
  FUN_1800fa68c((undefined1 *)puVar8,0,0x40);
  local_558 = local_4d0;
  local_588[0] = param_5;
  local_550 = 0x40;
  FUN_180063984(puVar8,(longlong)local_588);
  puVar8 = param_1;
  FUN_180065da8(param_1,param_2,(longlong)local_588,CONCAT71((int7)((ulonglong)param_4 >> 8),uVar2))
  ;
  uStack_534 = 0;
  uStack_532 = 0;
  uStack_531 = 0;
  uStack_52c = 0;
  uStack_525 = 0;
  uStack_524 = 0;
  bStack_522 = 0;
  local_544 = 0;
  uStack_53c = 0;
  uStack_536 = 0;
  if ((param_3 >> 0x39 & 1) != 0) {
    uVar4 = (uint)(param_3 >> 0x3a) & 3;
    if (uVar4 == 0) {
      local_544 = 0x100000000;
    }
    else if (((uVar4 == 1) || (uVar4 == 2)) || (uVar4 == 3)) {
      local_544 = 0xc;
    }
  }
  if ((param_3 >> 0x38 & 1) != 0) {
    local_544._0_2_ = CONCAT11(0xf,(undefined1)local_544);
  }
  uVar9 = (undefined7)((ulonglong)puVar8 >> 8);
  local_544 = CONCAT53(local_544._3_5_,CONCAT12(~local_37e | local_388,(undefined2)local_544)) &
              0xffffffffff0fffff;
  local_544 = CONCAT44(local_544._4_4_,CONCAT13(local_387,(undefined3)local_544)) &
              0xffffffff08ffffff | 0x7000000;
  local_37a = FUN_1800ec424(0xe4,(~local_37e | local_388) & 0xf);
  uVar7 = CONCAT71(uVar9,0xe4);
  local_379 = FUN_1800ec424(0xe4,local_544._3_1_);
  uVar6 = 0;
  do {
    if (acStack_386[uVar6] != '\0') {
      *(undefined1 *)((longlong)&local_544 + (ulonglong)((int)uVar6 + 5)) = 0xf;
    }
    uVar4 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar4;
  } while (uVar4 < 8);
  uStack_536 = 0xff00;
  uStack_534 = 0xffff;
  bStack_522 = (byte)(param_3 >> 0x30) & 1;
  uStack_532 = 0xff;
  uVar6 = FUN_180063f38(uVar7,param_6,(longlong)local_588);
  if ((char)uVar6 != '\0') {
    local_5b0 = 1;
    local_5b8 = 0x200;
    local_5c8 = (undefined8 *)thunk_FUN_1800f9ccc(0x200);
    local_5c0 = local_5c8;
    iVar5 = FUN_1800ec2a8((longlong *)&local_5c8,param_5);
    local_590 = 1;
    local_5a8 = (LPVOID)0x0;
    pvStack_5a0 = (LPVOID)0x0;
    local_598 = 0x80;
    local_5a8 = (LPVOID)thunk_FUN_1800f9ccc(0x80);
    pvStack_5a0 = local_5a8;
    uVar7 = FUN_18006aca8(param_1,(longlong)param_2,local_588,(longlong *)&local_5c8,
                          (longlong *)&local_5a8,param_3);
    if ((char)uVar7 != '\0') {
      FUN_1800ec304((longlong *)&local_5c8,(longlong *)&local_5a8,iVar5);
      puVar3 = local_5c8;
      FUN_1800ebfb4(param_6,local_5c8,(longlong)local_5c0 - (longlong)local_5c8);
      if (param_1[2] != 0) {
        pbVar1 = (byte *)(((ulonglong)(param_6[1] - *param_6) >> 1) + *param_6);
        *pbVar1 = *pbVar1 ^ 0x2a;
      }
      FUN_1800ec0e4(param_6);
      FUN_180065518(param_6,(longlong)local_588,param_7);
      FUN_1800f9cf0(local_5a8);
      uVar7 = FUN_1800f9cf0(puVar3);
      return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
    }
    FUN_1800f9cf0(local_5a8);
    uVar6 = FUN_1800f9cf0(local_5c8);
  }
  return uVar6 & 0xffffffffffffff00;
}

