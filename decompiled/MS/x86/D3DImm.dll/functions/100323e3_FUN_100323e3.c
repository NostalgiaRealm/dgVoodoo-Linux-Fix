/*
 * FUN_100323e3 at 100323e3
 * undefined4 __stdcall FUN_100323e3(int param_1, uint param_2, int param_3, int param_4, byte param_5)
 * Address ranges: 100323e3-10032475
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100323e3(int param_1,uint param_2,int param_3,int param_4,byte param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  uVar2 = (uint)param_5 << 8;
  if (param_3 != -1) {
    uVar1 = (ushort)uVar2;
    if ((param_4 == 2) || (uVar2 = (uint)param_5 << 8, param_4 == 1)) {
      uVar2 = (uint)CONCAT11(param_5,*(ushort *)(param_3 * 0x10 + 4 + param_1) == (uVar1 | 0x30));
    }
    if (((param_4 == 3) && (*(ushort *)(param_3 * 0x10 + 6 + param_1) == (uVar1 | 0x30))) ||
       ((char)uVar2 != '\0')) {
      uVar2 = (1 << ((byte)param_3 & 0x1f)) - 1;
      if ((param_2 & uVar2) == 0) {
        uVar4 = 1;
      }
      else {
        for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
          uVar2 = CONCAT31((int3)((uint)(iVar3 * 2) >> 8),*(undefined1 *)(param_1 + iVar3 * 0x10)) &
                  0xfffffff0;
          if ((char)uVar2 == '\x10') goto LAB_1003246d;
        }
        if (iVar3 == param_3) {
          uVar2 = 0;
          *(undefined2 *)(param_1 + iVar3 * 0x10) = 0;
        }
      }
    }
  }
LAB_1003246d:
  return CONCAT31((int3)(uVar2 >> 8),uVar4);
}

