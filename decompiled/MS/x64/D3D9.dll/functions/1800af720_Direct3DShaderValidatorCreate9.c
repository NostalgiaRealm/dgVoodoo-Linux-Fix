/*
 * Direct3DShaderValidatorCreate9 at 1800af720
 * INT_PTR __fastcall Direct3DShaderValidatorCreate9(void)
 * Address ranges: 1800af720-1800af7c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

INT_PTR Direct3DShaderValidatorCreate9(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  INT_PTR IVar3;
  INT_PTR local_res8;
  
                    /* 0xaf720  11  Direct3DShaderValidatorCreate9 */
  local_res8 = 0;
  if ((DAT_180118438 == (FARPROC)0x0) &&
     (DAT_180118438 = FUN_1800ad93c("Direct3DShaderValidatorCreate9"), DAT_180118438 == (FARPROC)0x0
     )) {
    FUN_18002eeb4();
    puVar1 = (undefined8 *)FUN_1800fc3ac(0x20);
    IVar3 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = puVar1;
      *puVar1 = &PTR_FUN_1801058f8;
      *(undefined1 *)(puVar1 + 3) = 0;
      uVar2 = FUN_1800c0f88((longlong)puVar1,(longlong *)&DAT_180100318,&local_res8);
      IVar3 = local_res8;
      if ((int)uVar2 < 0) {
        *puVar1 = &PTR_FUN_1801058f8;
        FUN_1800fc3d0(puVar1);
        IVar3 = local_res8;
      }
    }
  }
  else {
    IVar3 = (*DAT_180118438)();
  }
  return IVar3;
}

