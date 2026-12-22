/*
 * FUN_1009daa4 at 1009daa4
 * int __stdcall FUN_1009daa4(undefined4 * param_1)
 * Address ranges: 1009daa4-1009daed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009daa4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = param_1;
  param_1 = (undefined4 *)0x0;
  iVar1 = puVar2[0x4c];
  uVar3 = FUN_10091472(puVar2 + 0x3c,(int *)&param_1);
  if ((char)uVar3 != '\0') {
    FUN_1009d9cd(puVar2);
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_1009264f(iVar1 + 0x66b4);
  }
  return (int)param_1;
}

