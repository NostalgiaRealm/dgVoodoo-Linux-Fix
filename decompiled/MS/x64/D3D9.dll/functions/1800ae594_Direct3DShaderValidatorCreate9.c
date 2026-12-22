/*
 * Direct3DShaderValidatorCreate9 at 1800ae594
 * INT_PTR __fastcall Direct3DShaderValidatorCreate9(void)
 * Address ranges: 1800ae594-1800ae635
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

INT_PTR Direct3DShaderValidatorCreate9(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  INT_PTR IVar3;
  INT_PTR local_res8;
  
                    /* 0xae594  11  Direct3DShaderValidatorCreate9 */
  local_res8 = 0;
  if ((DAT_180115338 == (FARPROC)0x0) &&
     (DAT_180115338 = FUN_1800ac870("Direct3DShaderValidatorCreate9"), DAT_180115338 == (FARPROC)0x0
     )) {
    FUN_18002edfc();
    puVar1 = (undefined8 *)FUN_1800f9ccc(0x20);
    IVar3 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = puVar1;
      *puVar1 = &PTR_FUN_180102d58;
      *(undefined1 *)(puVar1 + 3) = 0;
      uVar2 = FUN_1800bf4c4((longlong)puVar1,(longlong *)&DAT_1800fcf08,&local_res8);
      IVar3 = local_res8;
      if ((int)uVar2 < 0) {
        *puVar1 = &PTR_FUN_180102d58;
        FUN_1800f9cf0(puVar1);
        IVar3 = local_res8;
      }
    }
  }
  else {
    IVar3 = (*DAT_180115338)();
  }
  return IVar3;
}

