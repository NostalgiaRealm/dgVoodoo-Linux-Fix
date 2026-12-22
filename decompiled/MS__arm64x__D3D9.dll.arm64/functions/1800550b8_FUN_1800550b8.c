/*
 * FUN_1800550b8 at 1800550b8
 * undefined FUN_1800550b8(void)
 * Address ranges: 1800550b8-1800550f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800550b8(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar1 = *param_1;
  *(longlong *)(lVar1 + 0x18) = param_1[1];
  *(longlong *)(lVar1 + 0xb0) = param_1[2];
  *(longlong *)(lVar1 + 0xb8) = param_1[3];
  *(int *)(lVar1 + 0x68) = (int)param_1[4];
  iVar2 = 8;
  puVar3 = (undefined8 *)(lVar1 + 0x6c);
  puVar4 = (undefined8 *)((longlong)param_1 + 0x24);
  do {
    iVar2 = iVar2 + -1;
    *puVar3 = *puVar4;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar2 != 0);
  return;
}

