/*
 * FUN_10052b90 at 10052b90
 * undefined FUN_10052b90(void)
 * Address ranges: 10052b90-10052cd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_10052b90(undefined4 param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_100894d0(0x9c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = 0;
    puVar1 = (ushort *)(puVar5 + 2);
    puVar1[0] = 0;
    puVar1[1] = 0;
    *(undefined8 *)(puVar5 + 5) = 0;
    *(undefined8 *)(puVar5 + 3) = 0;
    *(undefined8 *)(puVar5 + 9) = 0;
    *(undefined8 *)(puVar5 + 7) = 0;
    *(undefined8 *)(puVar5 + 0xd) = 0;
    *(undefined8 *)(puVar5 + 0xb) = 0;
    *(undefined8 *)(puVar5 + 0xf) = 0;
    *puVar5 = &PTR_FUN_100a49b4;
    puVar5[0x11] = param_1;
    *(undefined8 *)(puVar5 + 0x23) = 0;
    puVar5[0x25] = 0;
    *(undefined2 *)(puVar5 + 0x26) = 0;
    *(undefined8 *)(puVar5 + 0x14) = 0;
    *(undefined8 *)(puVar5 + 0x12) = 0;
    puVar5[0x16] = 0;
    *(undefined8 *)(puVar5 + 0x19) = 0;
    *(undefined8 *)(puVar5 + 0x17) = 0;
    *(undefined8 *)(puVar5 + 0x1d) = 0;
    *(undefined8 *)(puVar5 + 0x1b) = 0;
    *(undefined8 *)(puVar5 + 0x21) = 0;
    *(undefined8 *)(puVar5 + 0x1f) = 0;
    uVar4 = _DAT_100a45f0;
    uVar3 = *puVar1;
    if (uVar3 < 2) {
      puVar2 = puVar5 + ((uint)uVar3 * 8 - (uint)uVar3);
      *(undefined8 *)(puVar2 + 5) = uRam100a45f8;
      *(undefined8 *)(puVar2 + 3) = uVar4;
      puVar2[7] = puVar2 + 8;
      puVar2[9] = 0;
      uVar3 = *puVar1 + 1;
      *puVar1 = uVar3;
      uVar4 = _DAT_100a4540;
      if (uVar3 < 2) {
        puVar2 = puVar5 + (uint)uVar3 * 7;
        *(undefined8 *)(puVar2 + 5) = uRam100a4548;
        *(undefined8 *)(puVar2 + 3) = uVar4;
        puVar2[7] = puVar2 + 8;
        puVar2[9] = 0;
        *puVar1 = *puVar1 + 1;
      }
    }
  }
  return puVar5;
}

