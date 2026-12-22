/*
 * FUN_100589e0 at 100589e0
 * undefined FUN_100589e0(void)
 * Address ranges: 100589e0-10058ab3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100589e0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_10156160(0x40);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xcc);
    *puVar2 = &PTR_FUN_10183d00;
    puVar2[1] = uVar1;
    *(undefined8 *)(puVar2 + 2) = 0;
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    *(undefined1 *)(puVar2 + 0xf) = 0;
    *(undefined8 *)(puVar2 + 10) = 0;
    puVar2[0xc] = 0;
    puVar2[2] = param_2;
    if (4 < param_2 - 8U) {
      *puVar2 = &PTR_FUN_10183b38;
      FUN_10156200(puVar2,0x40);
      puVar2 = (undefined4 *)0x0;
    }
  }
  return puVar2;
}

