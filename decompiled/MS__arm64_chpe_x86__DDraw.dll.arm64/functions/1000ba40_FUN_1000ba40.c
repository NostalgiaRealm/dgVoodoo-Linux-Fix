/*
 * FUN_1000ba40 at 1000ba40
 * undefined FUN_1000ba40(void)
 * Address ranges: 1000ba40-1000ba5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000ba40(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = param_2 + -0x88;
  }
  iVar2 = param_2 + -0x88;
  if (*(int *)(param_2 + 4) == 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}

