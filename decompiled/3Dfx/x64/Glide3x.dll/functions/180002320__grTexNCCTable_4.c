/*
 * _grTexNCCTable@4 at 180002320
 * undefined __fastcall _grTexNCCTable@4(undefined4 param_1)
 * Address ranges: 180002320-180002393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexNCCTable_4(undefined4 param_1)

{
  undefined *puVar1;
  longlong lVar2;
  int iVar3;
  
                    /* 0x2320  87  _grTexNCCTable@4
                       0x2320  187  grTexNCCTable */
  puVar1 = FUN_1800067fc();
  iVar3 = 0;
  if (puVar1[100] != '\0') {
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + 1;
    UNLOCK();
    if (0 < *(int *)(*(longlong *)(puVar1 + 0x30) + 0x833)) {
      do {
        (**(code **)(**(longlong **)(puVar1 + 0x18) + 0x2c0))
                  (*(longlong **)(puVar1 + 0x18),iVar3,param_1);
        lVar2 = (longlong)iVar3;
        iVar3 = iVar3 + 1;
        *(char *)(lVar2 + 0x147 + *(longlong *)(puVar1 + 0x18)) = (char)param_1;
      } while (iVar3 < *(int *)(*(longlong *)(puVar1 + 0x30) + 0x833));
    }
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

