/*
 * FUN_100485e0 at 100485e0
 * undefined FUN_100485e0(void)
 * Address ranges: 100485e0-100486cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100485e0(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar3 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar3 == 0) {
    FUN_10001be0(0);
  }
  uVar5 = 0x80070057;
  if ((param_3 < 0x100 && param_2 == 0) && (param_3 + param_4 < 0x101)) {
    uVar4 = 0;
    if (param_4 != 0) {
      iVar3 = 0;
      do {
        iVar1 = uVar4 + param_3;
        puVar2 = (undefined1 *)(iVar3 + param_5);
        uVar4 = uVar4 + 1;
        uVar5 = *(undefined4 *)(param_1 + iVar1 * 4 + 0x14);
        iVar3 = iVar3 + 4;
        *puVar2 = (char)((uint)uVar5 >> 0x10);
        puVar2[1] = (char)((uint)uVar5 >> 8);
        puVar2[2] = (char)uVar5;
        puVar2[3] = (char)((uint)uVar5 >> 0x18);
      } while (uVar4 < param_4);
    }
    uVar5 = 0;
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar5;
}

