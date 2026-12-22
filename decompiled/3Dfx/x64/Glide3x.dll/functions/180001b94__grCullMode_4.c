/*
 * _grCullMode@4 at 180001b94
 * undefined __fastcall _grCullMode@4(uint param_1)
 * Address ranges: 180001b94-180001c04
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grCullMode_4(uint param_1)

{
  longlong *plVar1;
  undefined *puVar2;
  
                    /* 0x1b94  19  _grCullMode@4
                       0x1b94  119  grCullMode */
  puVar2 = FUN_1800067fc();
  if (puVar2[100] != '\0') {
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + 1;
    UNLOCK();
    plVar1 = *(longlong **)(puVar2 + 0x18);
    if (param_1 != *(byte *)((longlong)plVar1 + 0x112)) {
      if ((param_1 != 0) && (*(char *)((longlong)plVar1 + 0x12a) == '\x01')) {
        param_1 = (param_1 == 1) + 1;
      }
      (**(code **)(*plVar1 + 0x1a8))(plVar1,param_1);
      *(char *)(*(longlong *)(puVar2 + 0x18) + 0x112) = (char)param_1;
    }
    LOCK();
    *(int *)(puVar2 + 0x60) = *(int *)(puVar2 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

