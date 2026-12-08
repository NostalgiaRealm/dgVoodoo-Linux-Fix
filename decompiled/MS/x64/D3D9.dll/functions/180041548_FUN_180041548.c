/*
 * FUN_180041548 at 180041548
 * undefined __fastcall FUN_180041548(longlong * param_1)
 * Address ranges: 180041548-180041581
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041548(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800ea640(*(longlong *)(*param_1 + 0x1b900),(ulonglong)puVar1,(undefined *)0x0,'\0');
    (**(code **)*puVar1)(puVar1,1);
  }
  return;
}

