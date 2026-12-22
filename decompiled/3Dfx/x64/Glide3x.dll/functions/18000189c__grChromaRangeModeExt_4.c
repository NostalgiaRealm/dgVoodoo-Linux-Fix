/*
 * _grChromaRangeModeExt@4 at 18000189c
 * undefined __fastcall _grChromaRangeModeExt@4(int param_1)
 * Address ranges: 18000189c-1800018fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grChromaRangeModeExt_4(int param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
                    /* 0x189c  11  _grChromaRangeModeExt@4
                       0x189c  111  grChromaRangeModeExt */
  puVar2 = (undefined8 *)FUN_1800067fc();
  if (*(char *)((longlong)puVar2 + 100) != '\0') {
    LOCK();
    *(int *)(puVar2 + 0xc) = *(int *)(puVar2 + 0xc) + 1;
    UNLOCK();
    uVar3 = FUN_1800065a4(puVar2,1);
    if (((char)uVar3 != '\0') &&
       (plVar1 = (longlong *)puVar2[3], param_1 != *(int *)((longlong)plVar1 + 0x152))) {
      (**(code **)(*plVar1 + 0x270))(plVar1,param_1);
      *(int *)(puVar2[3] + 0x152) = param_1;
    }
    LOCK();
    *(int *)(puVar2 + 0xc) = *(int *)(puVar2 + 0xc) + -1;
    UNLOCK();
  }
  return;
}

