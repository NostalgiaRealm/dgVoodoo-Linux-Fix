/*
 * _grTexMultibase@8 at 18000241c
 * undefined __fastcall _grTexMultibase@8(int param_1, int param_2)
 * Address ranges: 18000241c-18000247b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexMultibase_8(int param_1,int param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
                    /* 0x241c  102  _grTexMultibase@8
                       0x241c  263  grTexMultibase */
  lVar2 = (longlong)param_1;
  puVar1 = FUN_180014d60();
  if (puVar1[100] != '\0') {
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + 1;
    UNLOCK();
    if ((int)lVar2 < *(int *)(*(longlong *)(puVar1 + 0x30) + 0x833)) {
      if ((bool)*(char *)(lVar2 * 0x41 + 0x1a1 + *(longlong *)(puVar1 + 0x18)) != (param_2 != 0)) {
        *(bool *)(lVar2 * 0x41 + 0x1a1 + *(longlong *)(puVar1 + 0x18)) = param_2 != 0;
        FUN_180017730((longlong)puVar1,(int)lVar2,'\x01');
      }
    }
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

