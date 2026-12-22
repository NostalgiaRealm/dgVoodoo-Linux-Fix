/*
 * FUN_1003629b at 1003629b
 * int __stdcall FUN_1003629b(uint * param_1)
 * Address ranges: 1003629b-100362db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003629b(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  uVar2 = FUN_10036496(uVar1,(int)uVar1 >> 0x1f);
  if (((uVar2 != DAT_100708b8) && (iVar3 = uVar2 * 0x10, *(uint *)(iVar3 + DAT_100708b4) == uVar1))
     && (*(uint *)(iVar3 + 4 + DAT_100708b4) == (int)uVar1 >> 0x1f)) {
    return iVar3 + 0xc + DAT_100708b4;
  }
  return 0;
}

