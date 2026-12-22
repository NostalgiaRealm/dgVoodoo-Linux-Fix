/*
 * FUN_1801bed00 at 1801bed00
 * undefined FUN_1801bed00(void)
 * Address ranges: 1801bed00-1801bedeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1801bed00(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *extraout_x11;
  undefined8 local_30 [2];
  
  local_30[0] = 0;
  if ((DAT_1802516a8 == 0) &&
     (DAT_1802516a8 = FUN_1801bb330(s_Direct3DShaderValidatorCreate9_180227280), DAT_1802516a8 == 0)
     ) {
    if (DAT_180246934 == '\0') {
      FUN_18021c0c0(DAT_180247810);
      DAT_180247810 = 0;
      _DAT_180247818 = 0;
      FUN_18021c0c0(0);
      DAT_180246934 = '\x01';
    }
    puVar2 = (undefined8 *)FUN_18021c090(0x20);
    uVar3 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      puVar2[2] = puVar2;
      *puVar2 = &PTR_FUN_180227e08;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      iVar1 = FUN_1801d85f0(puVar2,&DAT_180227df8,local_30);
      uVar3 = local_30[0];
      if (iVar1 < 0) {
        *puVar2 = &PTR_FUN_180227e08;
        FUN_18021c0c0(puVar2,0x20);
        uVar3 = local_30[0];
      }
    }
  }
  else {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar3 = (*extraout_x11)();
  }
  return uVar3;
}

