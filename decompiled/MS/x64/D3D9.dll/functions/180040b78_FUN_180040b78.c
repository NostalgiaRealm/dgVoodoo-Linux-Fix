/*
 * FUN_180040b78 at 180040b78
 * undefined __fastcall FUN_180040b78(longlong * param_1)
 * Address ranges: 180040b78-180040bb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180040b78(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800e8274(*(longlong *)(*param_1 + 0x1b900),(ulonglong)puVar1,(undefined *)0x0,'\0');
    (**(code **)*puVar1)(puVar1,1);
  }
  return;
}

