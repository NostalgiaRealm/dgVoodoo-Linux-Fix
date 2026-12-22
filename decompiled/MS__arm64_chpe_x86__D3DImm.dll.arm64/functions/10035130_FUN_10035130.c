/*
 * FUN_10035130 at 10035130
 * undefined FUN_10035130(void)
 * Address ranges: 10035130-100351f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035130(int param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = (uint *)(param_1 + 0x14);
  if (*puVar1 != 0) {
    uVar4 = 0;
    if (*puVar1 == 0) {
      iVar3 = 0;
      goto LAB_10035180;
    }
    do {
      iVar3 = *(int *)(param_1 + 0x10) + uVar4 * 0x28;
LAB_10035180:
      iVar3 = *(int *)(iVar3 + 0x20);
      if (iVar3 != 0) {
        FUN_10035240(iVar3);
        FUN_10089570(iVar3,0x124);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  puVar2 = (undefined8 *)(param_1 + 0xc);
  FUN_100895e0(*(undefined4 *)puVar2);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *puVar1 = 0;
  FUN_100895e0(0);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *puVar1 = 0;
  return;
}

