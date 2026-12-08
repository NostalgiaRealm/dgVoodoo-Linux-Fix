/*
 * FUN_100902be at 100902be
 * int __stdcall FUN_100902be(void)
 * Address ranges: 100902be-10090339
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100902be(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  if ((DAT_100e4a24 == (FARPROC)0x0) &&
     (DAT_100e4a24 = FUN_1008ff12("Direct3DShaderValidatorCreate9"), DAT_100e4a24 == (FARPROC)0x0))
  {
    FUN_1002a86c();
    puVar1 = (undefined4 *)FUN_100d0185(0x14);
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = puVar1;
      *puVar1 = &PTR_FUN_100d805c;
      *(undefined1 *)(puVar1 + 4) = 0;
      iVar2 = FUN_1009cfbc((int)puVar1,0x100d3f48,&local_8);
      iVar3 = local_8;
      if (iVar2 < 0) {
        *puVar1 = &PTR_FUN_100d805c;
        FUN_100d019c(puVar1);
        iVar3 = local_8;
      }
    }
  }
  else {
    iVar3 = (*DAT_100e4a24)();
  }
  return iVar3;
}

