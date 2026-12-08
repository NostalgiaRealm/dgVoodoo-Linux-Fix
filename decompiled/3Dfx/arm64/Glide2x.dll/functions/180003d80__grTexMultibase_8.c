/*
 * _grTexMultibase@8 at 180003d80
 * undefined __cdecl _grTexMultibase@8(int param_1, int param_2)
 * Address ranges: 180003d80-180003e13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexMultibase_8(int param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  
                    /* 0x3d80  98  _grTexMultibase@8
                       0x3d80  255  grTexMultibase */
  lVar2 = FUN_180016928();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar2 + 0x60));
    if (param_1 < *(int *)(*(longlong *)(lVar2 + 0x30) + 0x833)) {
      lVar1 = (longlong)param_1 * 0x41 + *(longlong *)(lVar2 + 0x18);
      if ((bool)*(char *)(lVar1 + 0x1a1) != (param_2 != 0)) {
        *(bool *)(lVar1 + 0x1a1) = param_2 != 0;
        FUN_180018bc8(lVar2,param_1);
      }
    }
    FUN_1800609b0((uint *)(lVar2 + 0x60));
  }
  return;
}

