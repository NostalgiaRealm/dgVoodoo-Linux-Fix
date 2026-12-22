/*
 * Direct3DShaderValidatorCreate9 at 1009156d
 * int __stdcall Direct3DShaderValidatorCreate9(void)
 * Address ranges: 1009156d-10091571
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1009042b
 */

int Direct3DShaderValidatorCreate9(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iStack_8;
  
  iStack_8 = 0;
  if ((DAT_100e5918 == (FARPROC)0x0) &&
     (DAT_100e5918 = FUN_1009007d("Direct3DShaderValidatorCreate9"), DAT_100e5918 == (FARPROC)0x0))
  {
    FUN_1002a7f8();
    puVar1 = (undefined4 *)FUN_100d0a95(0x14);
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = puVar1;
      *puVar1 = &PTR_FUN_100d850c;
      *(undefined1 *)(puVar1 + 4) = 0;
      iVar2 = FUN_1009cfca((int)puVar1,0x100d3b34,&iStack_8);
      iVar3 = iStack_8;
      if (iVar2 < 0) {
        *puVar1 = &PTR_FUN_100d850c;
        FUN_100d0aac(puVar1);
        iVar3 = iStack_8;
      }
    }
  }
  else {
    iVar3 = (*DAT_100e5918)();
  }
  return iVar3;
}

