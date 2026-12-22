/*
 * FUN_1000b47c at 1000b47c
 * undefined __fastcall FUN_1000b47c(void * param_1)
 * Address ranges: 1000b47c-1000b4d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000b47c(void *param_1)

{
  uint yBottom;
  uint xRight;
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)param_1 + 0x24) != 0) {
    do {
      for (uVar1 = 0; uVar1 < *(uint *)((int)param_1 + 0x20); uVar1 = uVar1 + 1) {
        yBottom = FUN_10021cb5(param_1,*(uint *)((int)param_1 + 0x18),(byte)uVar1);
        xRight = FUN_10021c80(param_1,*(uint *)((int)param_1 + 0x14),(byte)uVar1);
        SetRect((LPRECT)(*(int *)((int)param_1 + 0xc4) + 0xc +
                        (*(int *)((int)param_1 + 0x2c) * uVar2 + uVar1) * 0x1c),0,0,xRight,yBottom);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)param_1 + 0x24));
  }
  return;
}

