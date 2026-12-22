/*
 * FUN_100074e0 at 100074e0
 * undefined FUN_100074e0(void)
 * Address ranges: 100074e0-1000752b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100074e0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while ((iVar1 = param_1 + uVar2 * 100, (*(uint *)(iVar1 + 0x520) & 0x30000) == 0 &&
         ((*(uint *)(iVar1 + 0x554) & 0xff) == 0))) {
    uVar2 = uVar2 + 1;
    if (7 < uVar2) {
      return 0;
    }
  }
  return 1;
}

