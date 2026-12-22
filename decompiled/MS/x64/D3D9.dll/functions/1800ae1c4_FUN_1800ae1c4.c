/*
 * FUN_1800ae1c4 at 1800ae1c4
 * undefined8 __fastcall FUN_1800ae1c4(uint * param_1, longlong * param_2, undefined8 * param_3, int * param_4)
 * Address ranges: 1800ae1c4-1800ae22c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800ae1c4(uint *param_1,longlong *param_2,undefined8 *param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*param_1 <= (uint)uVar3) {
      return 0x80004002;
    }
    if ((*param_2 == *(longlong *)(param_1 + uVar3 * 4 + 6)) &&
       (param_2[1] == *(longlong *)(param_1 + uVar3 * 4 + 8))) break;
    uVar3 = (ulonglong)((uint)uVar3 + 1);
  }
  LOCK();
  puVar1 = param_1 + 1;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  if (param_4 != (int *)0x0) {
    *param_4 = uVar2 + 1;
  }
  *param_3 = *(undefined8 *)(param_1 + 4);
  return 0;
}

