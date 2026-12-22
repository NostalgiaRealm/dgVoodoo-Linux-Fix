/*
 * FUN_100063d0 at 100063d0
 * undefined FUN_100063d0(void)
 * Address ranges: 100063d0-1000645f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100063d0(int param_1,uint param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int extraout_w10;
  int extraout_w11;
  int extraout_w12;
  
  if (param_2 < *(uint *)(param_1 + 0x4c)) {
    cVar2 = FUN_100330c8();
    puVar1 = &DAT_101589d8;
    if (cVar2 == '\0') {
      puVar1 = (undefined8 *)0x101589cc;
    }
    iVar3 = *(int *)((int)puVar1 + extraout_w11 * extraout_w10) * extraout_w12;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

