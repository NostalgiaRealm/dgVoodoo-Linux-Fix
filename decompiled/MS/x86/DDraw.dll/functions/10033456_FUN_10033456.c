/*
 * FUN_10033456 at 10033456
 * undefined __fastcall FUN_10033456(int param_1)
 * Address ranges: 10033456-1003355c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10033456(int param_1)

{
  uint *puVar1;
  byte bVar2;
  void *this;
  UINT UVar3;
  int iVar4;
  int iVar5;
  uint local_804 [256];
  tagPALETTEENTRY local_404 [256];
  
  bVar2 = 0;
  this = *(void **)(param_1 + 0x108);
  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x1cc) == 0) {
    if (this != (void *)0x0) {
      bVar2 = (byte)(*(uint *)(iVar5 + 200) >> 2) & 1;
      goto LAB_10033487;
    }
    if ((*(int *)(iVar5 + 0x6c) != 0) || (*(int *)(iVar5 + 0x70) != 0)) goto LAB_10033487;
    this = (void *)FUN_10023f2f(*(int *)(param_1 + 0xfc));
  }
  else {
LAB_10033487:
    if (bVar2 == 0) goto LAB_1003354f;
  }
  if (this == (void *)0x0) {
    FUN_10061abc((int *)local_404,0,0x400);
    iVar4 = 0x100;
    UVar3 = GetSystemPaletteEntries((HDC)0x0,0,0x100,local_404);
    iVar5 = 0;
    if (UVar3 == 0x100) {
      do {
        *(uint *)((int)local_804 + iVar5) =
             (((&local_404[0].peRed)[iVar5] | 0xffffff00) << 8 |
             (uint)(&local_404[0].peGreen)[iVar5]) << 8 | (uint)(&local_404[0].peBlue)[iVar5];
        iVar4 = iVar4 + -1;
        iVar5 = iVar5 + 4;
      } while (iVar4 != 0);
    }
    else {
      FUN_10061abc((int *)local_804,0,0x400);
    }
  }
  else {
    FUN_1002935b(this,local_804);
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x50) + 0x40))(local_804);
LAB_1003354f:
  puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
  *puVar1 = *puVar1 & 0xfffffffb;
  return;
}

