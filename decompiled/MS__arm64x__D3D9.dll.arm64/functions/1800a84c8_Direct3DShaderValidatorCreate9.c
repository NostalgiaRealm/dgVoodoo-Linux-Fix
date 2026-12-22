/*
 * Direct3DShaderValidatorCreate9 at 1800a84c8
 * undefined Direct3DShaderValidatorCreate9(void)
 * Address ranges: 1800a84c8-1800a859b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 Direct3DShaderValidatorCreate9(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_30 [2];
  
  local_30[0] = 0;
  if ((DAT_180251548 == (code *)0x0) &&
     (DAT_180251548 = (code *)FUN_1800a5250(s_Direct3DShaderValidatorCreate9_18022f5d8),
     DAT_180251548 == (code *)0x0)) {
    if (DAT_180246dfc == '\0') {
      thunk_FUN_1800ffb38(DAT_18024c920);
      DAT_18024c920 = 0;
      DAT_18024c928 = 0;
      thunk_FUN_1800ffb38(0);
      DAT_180246dfc = '\x01';
    }
    puVar2 = (undefined8 *)FUN_1800ffaf8(0x20);
    uVar3 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      puVar2[2] = puVar2;
      *puVar2 = &PTR_FUN_18022ff80;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      iVar1 = FUN_1800c0640(puVar2,&DAT_18022ab78,local_30);
      uVar3 = local_30[0];
      if (iVar1 < 0) {
        *puVar2 = &PTR_FUN_18022ff80;
        FUN_1800ffb38(puVar2,0x20);
        uVar3 = local_30[0];
      }
    }
  }
  else {
    uVar3 = (*DAT_180251548)();
  }
  return uVar3;
}

