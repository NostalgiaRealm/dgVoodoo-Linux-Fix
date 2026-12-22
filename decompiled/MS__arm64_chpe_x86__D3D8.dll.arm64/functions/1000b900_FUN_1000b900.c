/*
 * FUN_1000b900 at 1000b900
 * undefined FUN_1000b900(void)
 * Address ranges: 1000b900-1000b9ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1000b900(int param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar2 = FUN_10003330(param_7);
  uVar3 = FUN_100033c0(param_7);
  iVar4 = FUN_10003270(param_7);
  if (((uVar2 - 1 & param_2) != 0 && uVar2 <= param_2) ||
     (bVar1 = true, (uVar3 - 1 & param_3) != 0 && uVar3 <= param_3)) {
    bVar1 = false;
  }
  if ((((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) ||
     (((iVar5 = FUN_10004be0(*(undefined4 *)(param_1 + 0xacc),*(undefined4 *)(param_1 + 0xb04)),
       *(uint *)(iVar5 + 0x58) < param_2 || (*(uint *)(iVar5 + 0x5c) < param_3)) ||
      (uVar6 = 1, !bVar1 && 0 < iVar4 || param_6 < param_5)))) {
    uVar6 = 0;
  }
  return uVar6;
}

