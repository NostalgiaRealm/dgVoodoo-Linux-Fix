/*
 * FUN_1003686c at 1003686c
 * char __fastcall FUN_1003686c(int * param_1, HANDLE param_2)
 * Address ranges: 1003686c-10036941
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_1003686c(int *param_1,HANDLE param_2)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  void *this;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_498 [131];
  int local_28c [131];
  int local_80 [27];
  int *local_14;
  undefined **local_10;
  HANDLE local_c;
  char local_8;
  
  local_14 = param_1;
  FUN_100365a5(local_498);
  local_10 = &PTR_FUN_100673e4;
  local_8 = '\0';
  local_c = param_2;
  cVar1 = FUN_1003a886(param_1,(int *)&local_10);
  if (cVar1 == '\0') {
    FUN_1003ce6f(local_80);
    cVar2 = FUN_1003cfae(this,&local_10,1);
    if (cVar2 != '\0') {
      cVar1 = FUN_1003a46f(local_498,local_80,0);
      piVar3 = local_28c;
      if (cVar1 == '\0') {
        FUN_10061abc(piVar3,0,0x20c);
        piVar3 = FUN_100365a5(local_28c);
      }
      else {
        piVar5 = local_498;
        piVar6 = piVar3;
        for (iVar4 = 0x83; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      piVar5 = local_14;
      for (iVar4 = 0x83; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    FUN_1003cf58(local_80);
  }
  local_10 = &PTR_FUN_100673e4;
  if ((local_c != (HANDLE)0x0) && (local_8 != '\0')) {
    CloseHandle(local_c);
  }
  return cVar1;
}

