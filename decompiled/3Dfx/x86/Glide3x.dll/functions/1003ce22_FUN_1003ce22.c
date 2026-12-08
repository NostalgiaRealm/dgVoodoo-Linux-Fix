/*
 * FUN_1003ce22 at 1003ce22
 * undefined __fastcall FUN_1003ce22(int param_1)
 * Address ranges: 1003ce22-1003cec8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003ce22(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x1348) = 0;
  *(undefined4 *)(param_1 + 0x1340) = 0;
  *(undefined4 *)(param_1 + 0x134c) = 0;
  *(undefined4 *)(param_1 + 0x1344) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_100530c1((int *)(param_1 + 0x10),0,0x70);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  FUN_100530c1((int *)(param_1 + 0xa0),0,0x1040);
  puVar2 = (undefined4 *)(param_1 + 0x16d8);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_100530c1((int *)(param_1 + 0x10f0),0,0xac);
  *(undefined4 *)(param_1 + 0x119c) = 0;
  *(undefined4 *)(param_1 + 0x11a0) = 0;
  *(undefined4 *)(param_1 + 0x11a4) = 0;
  *(undefined4 *)(param_1 + 0x11a8) = 0;
  *(undefined4 *)(param_1 + 0x161c) = 0;
  *(undefined4 *)(param_1 + 0x1620) = 0;
  *(undefined4 *)(param_1 + 0x1628) = 0;
  *(undefined4 *)(param_1 + 0x162c) = 0;
  return;
}

