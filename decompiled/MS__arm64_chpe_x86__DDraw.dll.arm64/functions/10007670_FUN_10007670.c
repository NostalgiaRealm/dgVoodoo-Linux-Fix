/*
 * FUN_10007670 at 10007670
 * undefined FUN_10007670(void)
 * Address ranges: 10007670-100077ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10007670(undefined8 param_1,int param_2,int param_3,byte *param_4,byte *param_5,int param_6
                 ,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_7 != 0) {
    do {
      if (param_6 != 0) {
        if (*(int *)(param_5 + 4) == 3) {
          iVar3 = param_6;
          iVar2 = param_2;
          iVar1 = param_3;
          do {
            iVar3 = iVar3 + -1;
            *(undefined1 *)((uint)*param_5 + iVar1) = *(undefined1 *)((uint)*param_4 + iVar2);
            *(undefined1 *)((uint)param_5[1] + iVar1) = *(undefined1 *)((uint)param_4[1] + iVar2);
            *(undefined1 *)((uint)param_5[2] + iVar1) = *(undefined1 *)((uint)param_4[2] + iVar2);
            iVar2 = *(int *)(param_4 + 4) + iVar2;
            iVar1 = *(int *)(param_5 + 4) + iVar1;
          } while (iVar3 != 0);
        }
        else {
          iVar3 = param_6;
          iVar2 = param_2;
          iVar1 = param_3;
          do {
            iVar3 = iVar3 + -1;
            *(undefined1 *)((uint)*param_5 + iVar1) = *(undefined1 *)((uint)*param_4 + iVar2);
            *(undefined1 *)((uint)param_5[1] + iVar1) = *(undefined1 *)((uint)param_4[1] + iVar2);
            *(undefined1 *)((uint)param_5[2] + iVar1) = *(undefined1 *)((uint)param_4[2] + iVar2);
            *(undefined1 *)((uint)param_5[3] + iVar1) = *(undefined1 *)((uint)param_4[3] + iVar2);
            iVar2 = *(int *)(param_4 + 4) + iVar2;
            iVar1 = *(int *)(param_5 + 4) + iVar1;
          } while (iVar3 != 0);
        }
      }
      param_2 = param_2 + param_8;
      param_3 = param_3 + param_9;
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}

