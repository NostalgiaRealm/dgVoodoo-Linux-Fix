/*
 * FUN_10064640 at 10064640
 * undefined FUN_10064640(void)
 * Address ranges: 10064640-1006472f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10064640(int param_1,uint *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar4 == 0) {
    FUN_1004f240(0);
  }
  if (param_3 != (undefined8 *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x1664);
    if (*param_2 < *(uint *)(param_1 + 0x1664)) {
      uVar1 = *param_2;
    }
    puVar2 = *(undefined8 **)(param_1 + 0x1660);
    if (uVar1 * 0xc < 0x101) {
      for (uVar3 = (uVar1 * 3 & 0x3fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        *param_3 = uVar5;
        param_3 = param_3 + 1;
      }
      if ((uVar1 * 3 & 1) != 0) {
        *(undefined4 *)param_3 = *(undefined4 *)puVar2;
      }
    }
    else {
      FUN_10089700(param_3,puVar2,uVar1 * 0xc);
    }
  }
  *param_2 = *(uint *)(param_1 + 0x1664);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return 0;
}

