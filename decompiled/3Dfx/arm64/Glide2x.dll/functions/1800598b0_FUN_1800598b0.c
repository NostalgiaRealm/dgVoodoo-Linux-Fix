/*
 * FUN_1800598b0 at 1800598b0
 * undefined8 * __cdecl FUN_1800598b0(longlong param_1, uint param_2, undefined4 param_3, int param_4)
 * Address ranges: 1800598b0-18005992b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800598b0(longlong param_1,uint param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (param_4 == 1) {
    lVar4 = 0x1e60;
  }
  else if (param_4 == 2) {
    lVar4 = 0x1ef0;
  }
  else {
    if (param_4 != 3) {
      lVar4 = 0;
      goto LAB_180059900;
    }
    lVar4 = 0x1f80;
  }
  lVar4 = lVar5 + (ulonglong)param_2 * 0x1b00 + lVar4;
LAB_180059900:
  lVar1 = 0;
  if (lVar5 != 0) {
    lVar1 = lVar5 + 0x6d0;
  }
  puVar3 = FUN_180045108(lVar1,param_2,lVar4,param_3,0);
  puVar2 = (undefined8 *)0x0;
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = puVar3 + 8;
  }
  return puVar2;
}

