/*
 * FUN_1003ce10 at 1003ce10
 * undefined4 * __fastcall FUN_1003ce10(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1003ce10-1003cea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1003ce10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  LPCRITICAL_SECTION p_Var5;
  
  puVar2 = (undefined4 *)FUN_100503df(0x50);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    *puVar2 = &PTR_FUN_100553c0;
    puVar2[4] = 0x400;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    p_Var5 = (LPCRITICAL_SECTION)(puVar2 + 7);
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      p_Var5->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
      p_Var5 = (LPCRITICAL_SECTION)&p_Var5->LockCount;
    }
    if (puVar2[4] != 0) {
      piVar1 = *(int **)(puVar2[2] * 0x18 + puVar2[1]);
      uVar3 = (**(code **)(*piVar1 + 0x3c))(piVar1,puVar2[3]);
      puVar2[6] = uVar3;
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar2 + 7));
      return puVar2;
    }
    FUN_1003ca23(puVar2);
    FUN_100503f6(puVar2);
  }
  return (undefined4 *)0x0;
}

