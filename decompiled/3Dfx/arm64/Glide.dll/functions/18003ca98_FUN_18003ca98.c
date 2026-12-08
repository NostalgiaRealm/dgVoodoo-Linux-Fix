/*
 * FUN_18003ca98 at 18003ca98
 * undefined __cdecl FUN_18003ca98(undefined8 param_1, int * param_2, longlong * param_3)
 * Address ranges: 18003ca98-18003cb87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003ca98(undefined8 param_1,int *param_2,longlong *param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2[0x1b] == 0) && (*param_2 != 0x40)) {
    uVar1 = FUN_180056cc0((longlong)param_2,2,0);
    uVar2 = FUN_180056cc0((longlong)param_2,1,1);
    param_2[0x1b] = uVar2;
    FUN_180057be0(param_2,param_3,0x38,(ulonglong)uVar1,3,(ulonglong)(uint)param_2[0x1a],0x154,
                  (ulonglong)(uint)param_2[0x17]);
    FUN_180057be0(param_2,param_3,0x6c,(ulonglong)(uint)param_2[0x1b],1,(ulonglong)uVar1,0x54,
                  0x410710);
  }
  return;
}

