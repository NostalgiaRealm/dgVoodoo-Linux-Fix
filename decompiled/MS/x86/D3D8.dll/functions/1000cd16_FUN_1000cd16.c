/*
 * FUN_1000cd16 at 1000cd16
 * undefined4 * __fastcall FUN_1000cd16(byte * param_1)
 * Address ranges: 1000cd16-1000cd77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1000cd16(byte *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  SIZE_T dwSize;
  undefined4 *local_10;
  int local_c;
  
  FUN_100018ff(&local_10,0x100);
  uVar1 = FUN_1000caa5(param_1,(int *)&local_10);
  puVar3 = (undefined4 *)0x0;
  if ((char)uVar1 != '\0') {
    dwSize = local_c - (int)local_10;
    puVar2 = VirtualAlloc((LPVOID)0x0,dwSize,0x1000,0x40);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_100aee10(puVar2,local_10,dwSize);
      puVar3 = puVar2;
    }
  }
  thunk_FUN_100ae36c(local_10);
  return puVar3;
}

