/*
 * FUN_1800a3260 at 1800a3260
 * undefined8 __fastcall FUN_1800a3260(longlong * param_1, longlong param_2)
 * Address ranges: 1800a3260-1800a33a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800a3260(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  ulonglong local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  int local_e8;
  undefined1 local_e4;
  undefined1 local_e3;
  undefined2 local_e2;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  longlong local_b8 [17];
  
  local_f8 = 0x4e475349;
  local_f0 = 0;
  local_d0 = 0x210;
  local_ec = 8;
  local_c8 = 1;
  local_e0 = (undefined8 *)thunk_FUN_1800f9ccc(0x210);
  local_d8 = local_e0;
  FUN_1800ebfb4((longlong *)&local_e0,&local_f8,0x10);
  FUN_1800fa68c((undefined1 *)local_b8,0,0x80);
  uVar5 = 0;
  do {
    uVar6 = 0xf;
    iVar4 = (int)uVar5;
    if (iVar4 == 0) {
      pcVar3 = "SV_POSITION";
      uVar7 = 1;
    }
    else if (iVar4 == 1) {
      pcVar3 = "TEXCOORD";
      uVar7 = 0;
      uVar6 = 3;
    }
    else {
      pcVar3 = (char *)0x0;
      uVar7 = 0;
    }
    local_f8 = FUN_1800ec090(local_b8,(byte *)pcVar3);
    local_e3 = *(undefined1 *)(param_2 + 0x7f + uVar5);
    local_f8 = local_f8 & 0xffffffff;
    local_ec = 3;
    local_e2 = 0;
    local_f0 = uVar7;
    local_e8 = iVar4;
    local_e4 = uVar6;
    FUN_1800ebfb4((longlong *)&local_e0,&local_f8,0x18);
    uVar5 = (ulonglong)(iVar4 + 1U);
  } while (iVar4 + 1U < 2);
  FUN_1800ec34c((longlong *)&local_e0,2,local_b8);
  puVar1 = local_e0;
  FUN_1800ebfb4(param_1,local_e0,(longlong)local_d8 - (longlong)local_e0);
  uVar2 = FUN_1800f9cf0(puVar1);
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}

