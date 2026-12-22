/*
 * _grTexMultibase@8 at 180004e30
 * undefined __cdecl _grTexMultibase@8(int param_1, int param_2)
 * Address ranges: 180004e30-180004ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexMultibase_8(int param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  
                    /* 0x4e30  85  _grTexMultibase@8
                       0x4e30  185  grTexMultibase */
  lVar2 = FUN_180008d78();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_180063ef0((uint *)(lVar2 + 0x60));
    if (param_1 < *(int *)(*(longlong *)(lVar2 + 0x30) + 0x833)) {
      lVar1 = (longlong)param_1 * 0x55 + *(longlong *)(lVar2 + 0x18);
      if ((bool)*(char *)(lVar1 + 499) != (param_2 != 0)) {
        *(bool *)(lVar1 + 499) = param_2 != 0;
        FUN_180008b68(lVar2,param_1,1);
      }
    }
    FUN_180063ee0((uint *)(lVar2 + 0x60));
  }
  return;
}

