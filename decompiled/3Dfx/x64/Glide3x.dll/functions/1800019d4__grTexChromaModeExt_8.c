/*
 * _grTexChromaModeExt@8 at 1800019d4
 * undefined __fastcall _grTexChromaModeExt@8(int param_1, int param_2)
 * Address ranges: 1800019d4-180001a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexChromaModeExt_8(int param_1,int param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
                    /* 0x19d4  70  _grTexChromaModeExt@8
                       0x19d4  170  grTexChromaModeExt */
  puVar2 = (undefined8 *)FUN_1800067fc();
  if (*(char *)((longlong)puVar2 + 100) != '\0') {
    LOCK();
    *(int *)(puVar2 + 0xc) = *(int *)(puVar2 + 0xc) + 1;
    UNLOCK();
    uVar3 = FUN_1800065a4(puVar2,2);
    if ((char)uVar3 != '\0') {
      plVar1 = (longlong *)puVar2[3];
      if (param_2 != *(int *)((longlong)param_1 * 0x55 + 0x1c6 + (longlong)plVar1)) {
        (**(code **)(*plVar1 + 0x280))(plVar1,param_1,param_2);
        *(int *)((longlong)param_1 * 0x55 + 0x1c6 + puVar2[3]) = param_2;
      }
    }
    LOCK();
    *(int *)(puVar2 + 0xc) = *(int *)(puVar2 + 0xc) + -1;
    UNLOCK();
  }
  return;
}

