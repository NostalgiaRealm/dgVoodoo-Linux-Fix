/*
 * FUN_10006df0 at 10006df0
 * undefined FUN_10006df0(void)
 * Address ranges: 10006df0-10006ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10006df0(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_70 [64];
  
  if (*(char *)(param_1 + 0x906) == '\0') {
    if (*(char *)(param_1 + 0x904) == '\0') {
      iVar1 = *(int *)(param_1 + 0x9cc);
      puVar2 = (undefined8 *)FUN_100122b0(iVar1 + 0x280,auStack_70,iVar1);
      iVar1 = *(int *)(param_1 + 0x9cc);
      uVar5 = *puVar2;
      uVar4 = puVar2[3];
      uVar3 = puVar2[2];
      *(undefined8 *)(iVar1 + 0x748) = puVar2[1];
      *(undefined8 *)(iVar1 + 0x740) = uVar5;
      *(undefined8 *)(iVar1 + 0x758) = uVar4;
      *(undefined8 *)(iVar1 + 0x750) = uVar3;
      uVar5 = puVar2[4];
      uVar4 = puVar2[7];
      uVar3 = puVar2[6];
      *(undefined8 *)(iVar1 + 0x768) = puVar2[5];
      *(undefined8 *)(iVar1 + 0x760) = uVar5;
      *(undefined8 *)(iVar1 + 0x778) = uVar4;
      *(undefined8 *)(iVar1 + 0x770) = uVar3;
      *(char *)(param_1 + 0x904) = '\x01';
    }
    iVar1 = *(int *)(param_1 + 0x9cc);
    puVar2 = (undefined8 *)FUN_100122b0(iVar1 + 0x740,auStack_70,iVar1 + 0x40);
    iVar1 = *(int *)(param_1 + 0x9cc);
    uVar5 = *puVar2;
    uVar4 = puVar2[3];
    uVar3 = puVar2[2];
    *(undefined8 *)(iVar1 + 0x7c8) = puVar2[1];
    *(undefined8 *)(iVar1 + 0x7c0) = uVar5;
    *(undefined8 *)(iVar1 + 0x7d8) = uVar4;
    *(undefined8 *)(iVar1 + 2000) = uVar3;
    uVar5 = puVar2[4];
    uVar4 = puVar2[7];
    uVar3 = puVar2[6];
    *(undefined8 *)(iVar1 + 0x7e8) = puVar2[5];
    *(undefined8 *)(iVar1 + 0x7e0) = uVar5;
    *(undefined8 *)(iVar1 + 0x7f8) = uVar4;
    *(undefined8 *)(iVar1 + 0x7f0) = uVar3;
    *(char *)(param_1 + 0x906) = '\x01';
  }
  return;
}

