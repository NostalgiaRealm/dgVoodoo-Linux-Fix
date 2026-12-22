/*
 * _grDepthBiasLevel@4 at 180001ce0
 * undefined __fastcall _grDepthBiasLevel@4(short param_1)
 * Address ranges: 180001ce0-180001d2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDepthBiasLevel_4(short param_1)

{
  undefined *puVar1;
  int iVar2;
  
                    /* 0x1ce0  27  _grDepthBiasLevel@4
                       0x1ce0  184  grDepthBiasLevel */
  iVar2 = (int)param_1;
  puVar1 = FUN_180014a10();
  if (puVar1[100] != '\0') {
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + 1;
    UNLOCK();
    if (iVar2 != *(int *)((longlong)*(longlong **)(puVar1 + 0x18) + 0x133)) {
      (**(code **)(**(longlong **)(puVar1 + 0x18) + 0x110))();
      *(int *)(*(longlong *)(puVar1 + 0x18) + 0x133) = iVar2;
    }
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

