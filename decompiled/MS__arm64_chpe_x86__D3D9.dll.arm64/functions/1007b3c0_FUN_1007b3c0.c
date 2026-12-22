/*
 * FUN_1007b3c0 at 1007b3c0
 * undefined FUN_1007b3c0(void)
 * Address ranges: 1007b3c0-1007b4cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007b3c0(int param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  *(undefined1 *)(param_1 + 0x81) = 0;
  uVar2 = *(uint *)(param_1 + 0x1c);
  if (uVar2 != 0) {
    uVar5 = 0;
    if (uVar2 == 0) {
      piVar4 = (int *)0x0;
      puVar6 = (undefined4 *)&DAT_00000010;
      puVar7 = (undefined4 *)&DAT_00000018;
      goto LAB_1007b43c;
    }
    do {
      iVar1 = *(int *)(param_1 + 0x18) + uVar5 * 0x28;
      piVar4 = (int *)(iVar1 + 8);
      puVar6 = (undefined4 *)(iVar1 + 0x18);
      puVar7 = (undefined4 *)(iVar1 + 0x20);
LAB_1007b43c:
      if ((*(int *)(*piVar4 + 8) == 9) &&
         (iVar1 = *(int *)(param_1 + 4),
         uVar3 = FUN_10141900(*(undefined4 *)(param_1 + 0xc),
                              *(undefined4 *)(*(int *)(iVar1 + 0x1340) + 0xc),
                              *(undefined8 *)(*(int *)(iVar1 + 0x1344) + 0x938),puVar6),
         (uVar3 & 1) != 0)) {
        FUN_101350a0(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1344),*puVar6,0,*puVar7);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x1c));
  }
  return;
}

