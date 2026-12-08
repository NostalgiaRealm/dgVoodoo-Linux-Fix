/*
 * FUN_100a0268 at 100a0268
 * undefined FUN_100a0268(void)
 * Address ranges: 100a0268-100a02d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100a0268(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xe0) + 0x1cef4);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(uint *)(&DAT_1012cdb0 + iVar2 * 4) < uVar1) {
    switch(uVar1) {
    case 0x10:
      iVar2 = 0x17;
      break;
    case 0x18:
      iVar2 = 0x18;
      break;
    case 0x20:
      iVar2 = 0x1b;
    }
  }
  return iVar2;
}

