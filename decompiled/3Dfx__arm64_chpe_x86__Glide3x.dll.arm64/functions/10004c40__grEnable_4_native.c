/*
 * _grEnable@4_native at 10004c40
 * undefined _grEnable@4_native(void)
 * Address ranges: 10004c40-10004d47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grEnable_4_native(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  
  iVar3 = FUN_1000b660();
  uVar5 = FUN_1000b6d8(iVar3);
  if (((uVar5 & 1) != 0) && (2 < param_1 - 1U)) {
    if (param_1 == 4) {
      *(undefined1 *)(iVar3 + 0x58) = 1;
    }
    else if (((param_1 == 6) && (iVar4 = FUN_1000d7c8(iVar3), (&DAT_100ac3f1)[iVar4 * 0x18] != '\0')
             ) && (piVar1 = (int *)(iVar3 + 0xc), *piVar1 != 0)) {
      piVar2 = (int *)(iVar3 + 0x1c);
      iVar3 = 0;
      if (0 < *(int *)(*piVar2 + 0x797)) {
        do {
          *(undefined4 *)(*piVar1 + iVar3 * 0x4e8 + 0x31c) = 0;
          iVar4 = iVar3 * 0x4e8;
          iVar3 = iVar3 + 1;
          *(int *)(*piVar1 + iVar4 + 800) = *(int *)(*piVar2 + 0x797) * *(int *)(*piVar2 + 0x793);
        } while (iVar3 < *(int *)(*piVar2 + 0x797));
      }
    }
  }
  return;
}

