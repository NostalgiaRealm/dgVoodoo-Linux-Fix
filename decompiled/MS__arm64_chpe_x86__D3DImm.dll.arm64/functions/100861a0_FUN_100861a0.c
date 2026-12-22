/*
 * FUN_100861a0 at 100861a0
 * undefined FUN_100861a0(void)
 * Address ranges: 100861a0-100862fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100861a0(void)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  float fVar4;
  
  puVar2 = (undefined8 *)FUN_100894d0(0xd98);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0x100000001;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[0x187] = 0;
    puVar2[0x188] = 0;
    *(undefined4 *)(puVar2 + 0x189) = 1;
    puVar2[0x1a7] = 0;
    puVar2[0x1a8] = 0;
    puVar2[0x1a9] = 0;
    puVar2[0x1aa] = 0;
    *(undefined4 *)(puVar2 + 0x1ab) = 0x100;
    *(undefined2 *)((int)puVar2 + 0xd5d) = 0;
    *(undefined4 *)(puVar2 + 0x1ac) = 0;
    (*(code *)PTR_FUN_100a9098)(puVar2 + 0x1a5);
    uVar3 = 0;
    do {
      fVar4 = (float)uVar3 / 255.0;
      *(float *)((int)puVar2 + uVar3 * 0xc + 0x40) = fVar4;
      uVar1 = uVar3 + 1;
      *(float *)((int)puVar2 + (uVar3 + 5) * 0xc) = fVar4;
      *(float *)((int)puVar2 + uVar3 * 0xc + 0x38) = fVar4;
      uVar3 = uVar1;
    } while (uVar1 < 0x100);
    puVar2[0x1ad] = 0;
    *(undefined4 *)(puVar2 + 0x1af) = 0xffffffff;
    *(undefined8 *)((int)puVar2 + 0xd84) = 0xffffffffffffffff;
    *(undefined4 *)((int)puVar2 + 0xd94) = 0xffffffff;
    puVar2[0x1ae] = 0;
    *(undefined8 *)((int)puVar2 + 0xd7c) = 0;
    *(undefined8 *)((int)puVar2 + 0xd8c) = 0;
  }
  return puVar2;
}

