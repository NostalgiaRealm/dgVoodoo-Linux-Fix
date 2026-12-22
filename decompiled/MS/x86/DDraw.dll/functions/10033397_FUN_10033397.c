/*
 * FUN_10033397 at 10033397
 * undefined1 __thiscall FUN_10033397(void * this, int * param_1)
 * Address ranges: 10033397-10033455
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10033397(void *this,int *param_1)

{
  void *this_00;
  UINT UVar1;
  int iVar2;
  int iVar3;
  tagPALETTEENTRY local_404 [256];
  
  this_00 = *(void **)((int)this + 0x108);
  if ((this_00 == (void *)0x0) &&
     (this_00 = (void *)FUN_10023f2f(*(int *)((int)this + 0xfc)), this_00 == (void *)0x0)) {
    FUN_10061abc((int *)local_404,0,0x400);
    UVar1 = GetSystemPaletteEntries((HDC)0x0,0,0x100,local_404);
    if (UVar1 != 0x100) {
      FUN_10061abc(param_1,0,0x400);
      return 0;
    }
    iVar3 = 0;
    iVar2 = 0x100;
    do {
      *(uint *)((int)param_1 + iVar3) =
           (((&local_404[0].peRed)[iVar3] | 0xffffff00) << 8 | (uint)(&local_404[0].peGreen)[iVar3])
           << 8 | (uint)(&local_404[0].peBlue)[iVar3];
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else {
    FUN_1002935b(this_00,param_1);
  }
  return 1;
}

