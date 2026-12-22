/*
 * FUN_18001ef48 at 18001ef48
 * undefined __fastcall FUN_18001ef48(longlong * param_1, uint param_2, longlong param_3, longlong param_4)
 * Address ranges: 18001ef48-18001f068
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001ef48(longlong *param_1,uint param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  
  (**(code **)(*(longlong *)param_1[0x630] + 0x50))((longlong *)param_1[0x630],0,2);
  if (*(int *)(param_1[0x631] + 0x54) != 4) {
    (**(code **)(*param_1 + 0x2a0))(param_1);
    *(undefined4 *)(param_1[0x631] + 0x54) = 4;
  }
  FUN_1800352f4((undefined8 *)param_1[0x631],param_2,(param_2 - 2) * 3);
  uVar2 = 0;
  while( true ) {
    iVar3 = 1;
    if ((int)param_2 <= (int)uVar2) break;
    FUN_18001dc90(param_1[0x631],
                  (undefined4 *)((longlong)*(int *)(param_3 + uVar2 * 4) * 0x3c + param_4),1,0);
    uVar2 = (ulonglong)((int)uVar2 + 1);
  }
  if (1 < (int)(param_2 - 1)) {
    do {
      **(int **)(param_1[0x631] + 0x48) = *(int *)(param_1[0x631] + 0x50) - param_2;
      *(uint *)(*(longlong *)(param_1[0x631] + 0x48) + 4) =
           (*(int *)(param_1[0x631] + 0x50) - param_2) + iVar3;
      iVar1 = *(int *)(param_1[0x631] + 0x50) + (1 - param_2) + iVar3;
      iVar3 = iVar3 + 1;
      *(int *)(*(longlong *)(param_1[0x631] + 0x48) + 8) = iVar1;
      *(longlong *)(param_1[0x631] + 0x48) = *(longlong *)(param_1[0x631] + 0x48) + 0xc;
    } while (iVar3 < (int)(param_2 - 1));
  }
  if ((*(byte *)((longlong)param_1 + 0x2b4c) & 2) != 0) {
    (**(code **)(*param_1 + 0x2a0))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00018001f062. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[0x630] + 0x90))();
  return;
}

