/*
 * FUN_10029669 at 10029669
 * char __stdcall FUN_10029669(void)
 * Address ranges: 10029669-100296c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10029669(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  
  uVar1 = DAT_100e0a7c;
  cVar4 = '\x01';
  puVar5 = (undefined4 *)(DAT_100e0a7c + 0x14);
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
    uVar2 = FUN_1002939a(uVar1);
    cVar4 = (char)uVar2;
  }
  if ((*(byte *)(*(int *)(uVar1 + 4) + 0x846) & 2) != 0) {
    if (cVar4 == '\0') goto LAB_100296bb;
    uVar2 = FUN_100294f0(uVar1);
    cVar4 = (char)uVar2;
  }
  if (cVar4 != '\0') {
    return cVar4;
  }
LAB_100296bb:
  FUN_10029597(uVar1);
  return '\0';
}

