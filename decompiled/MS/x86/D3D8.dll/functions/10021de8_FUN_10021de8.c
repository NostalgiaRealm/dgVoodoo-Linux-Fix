/*
 * FUN_10021de8 at 10021de8
 * char __stdcall FUN_10021de8(void)
 * Address ranges: 10021de8-10021e47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10021de8(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  
  uVar1 = DAT_100bc2bc;
  cVar4 = '\x01';
  puVar5 = (undefined4 *)(DAT_100bc2bc + 0x14);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = (undefined4 *)(uVar1 + 0x38);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if ((*(byte *)(*(int *)(uVar1 + 4) + 0x846) & 1) != 0) {
    uVar2 = FUN_10021b19(uVar1);
    cVar4 = (char)uVar2;
  }
  if ((*(byte *)(*(int *)(uVar1 + 4) + 0x846) & 2) != 0) {
    if (cVar4 == '\0') goto LAB_10021e3a;
    uVar2 = FUN_10021c6f(uVar1);
    cVar4 = (char)uVar2;
  }
  if (cVar4 != '\0') {
    return cVar4;
  }
LAB_10021e3a:
  FUN_10021d16(uVar1);
  return '\0';
}

