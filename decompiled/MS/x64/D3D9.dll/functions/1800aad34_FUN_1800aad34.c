/*
 * FUN_1800aad34 at 1800aad34
 * undefined __fastcall FUN_1800aad34(longlong * param_1, longlong param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 1800aad34-1800aadb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aad34(longlong *param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  char cVar1;
  BOOL BVar2;
  longlong *plVar3;
  longlong *plVar4;
  LARGE_INTEGER local_38 [3];
  
  plVar4 = param_1;
  plVar3 = FUN_1800aa1fc((longlong)param_1,param_2);
  if (plVar3 != (longlong *)0x0) {
    FUN_1800aa4c8(plVar4,plVar3);
    cVar1 = (**(code **)(*param_1 + 0x168))(param_1,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      BVar2 = QueryPerformanceFrequency(local_38);
      if (BVar2 != 0) {
        Sleep((DWORD)((param_1[(ulonglong)*(uint *)((longlong)plVar3 + 0x1c) * 0x183 + 0x21a1] *
                      1000) / local_38[0].QuadPart));
      }
    }
  }
  return;
}

