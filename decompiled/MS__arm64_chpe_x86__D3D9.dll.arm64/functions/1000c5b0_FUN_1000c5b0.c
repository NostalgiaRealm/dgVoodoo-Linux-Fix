/*
 * FUN_1000c5b0 at 1000c5b0
 * undefined FUN_1000c5b0(void)
 * Address ranges: 1000c5b0-1000c6af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1000c5b0(int param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar2 = FUN_10003710(param_7);
  uVar3 = FUN_100037c0(param_7);
  iVar4 = FUN_100035e0(param_7);
  if (((uVar2 - 1 & param_2) != 0 && uVar2 <= param_2) ||
     (bVar1 = true, (uVar3 - 1 & param_3) != 0 && uVar3 <= param_3)) {
    bVar1 = false;
  }
  if ((((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) ||
     (((iVar5 = FUN_10005690(*(undefined4 *)(param_1 + 0xd90),*(undefined4 *)(param_1 + 0xdc8)),
       *(uint *)(iVar5 + 0x58) < param_2 || (*(uint *)(iVar5 + 0x5c) < param_3)) ||
      (uVar6 = 1, !bVar1 && 0 < iVar4 || param_6 < param_5)))) {
    uVar6 = 0;
  }
  return uVar6;
}

