/*
 * FUN_18007a79c at 18007a79c
 * undefined __fastcall FUN_18007a79c(undefined8 param_1, longlong param_2)
 * Address ranges: 18007a79c-18007a81b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007a79c(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  byte bVar3;
  
  if (*(char *)(*(longlong *)(param_2 + 0x10) + 0x48e7) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1800eaac0(param_2 + 0x20,4,'\x01');
  }
  *(uint *)(param_2 + 0x2c4) = uVar1;
  bVar3 = 0;
  do {
    if (bVar3 < *(byte *)(*(longlong *)(param_2 + 0x10) + 0x48ba)) {
      uVar1 = FUN_1800eaac0(param_2 + 0x20,4,'\x01');
    }
    else {
      uVar1 = 0;
    }
    uVar2 = (ulonglong)bVar3;
    bVar3 = bVar3 + 1;
    *(uint *)(param_2 + 0x2b4 + uVar2 * 4) = uVar1;
  } while (bVar3 < 4);
  return;
}

