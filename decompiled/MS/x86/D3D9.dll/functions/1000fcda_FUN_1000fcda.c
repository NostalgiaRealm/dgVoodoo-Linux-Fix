/*
 * FUN_1000fcda at 1000fcda
 * undefined4 * __fastcall FUN_1000fcda(int param_1)
 * Address ranges: 1000fcda-1000fd3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1000fcda(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  SIZE_T dwSize;
  undefined4 *local_10;
  int local_c;
  
  FUN_1000178b(&local_10,0x100);
  uVar1 = FUN_1000f975(param_1,(int *)&local_10);
  puVar3 = (undefined4 *)0x0;
  if ((char)uVar1 != '\0') {
    dwSize = local_c - (int)local_10;
    puVar2 = VirtualAlloc((LPVOID)0x0,dwSize,0x1000,0x40);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_100d1540(puVar2,local_10,dwSize);
      puVar3 = puVar2;
    }
  }
  thunk_FUN_100d0aac(local_10);
  return puVar3;
}

