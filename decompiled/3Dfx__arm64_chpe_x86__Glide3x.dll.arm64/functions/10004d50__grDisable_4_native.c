/*
 * _grDisable@4_native at 10004d50
 * undefined _grDisable@4_native(void)
 * Address ranges: 10004d50-10004e57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDisable_4_native(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  
  iVar4 = FUN_1000b660();
  uVar6 = FUN_1000b6d8(iVar4);
  if (((uVar6 & 1) != 0) && (2 < param_1 - 1U)) {
    if (param_1 == 4) {
      *(undefined1 *)(iVar4 + 0x58) = 0;
    }
    else if (((param_1 == 6) && (iVar5 = FUN_1000d7c8(iVar4), (&DAT_100ac3f1)[iVar5 * 0x18] != '\0')
             ) && (piVar1 = (int *)(iVar4 + 0xc), *piVar1 != 0)) {
      piVar2 = (int *)(iVar4 + 0x1c);
      iVar5 = 0;
      iVar4 = 0;
      if (0 < *(int *)(*piVar2 + 0x797)) {
        do {
          *(int *)(*piVar1 + iVar4 * 0x4e8 + 0x31c) = iVar5;
          iVar3 = iVar4 * 0x4e8;
          iVar4 = iVar4 + 1;
          *(undefined4 *)(*piVar1 + iVar3 + 800) = *(undefined4 *)(*piVar2 + 0x793);
          iVar5 = *(int *)(*piVar2 + 0x793) + iVar5;
        } while (iVar4 < *(int *)(*piVar2 + 0x797));
      }
    }
  }
  return;
}

