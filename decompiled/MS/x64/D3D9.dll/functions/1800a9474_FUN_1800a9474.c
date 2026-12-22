/*
 * FUN_1800a9474 at 1800a9474
 * undefined __fastcall FUN_1800a9474(longlong * param_1, undefined8 * param_2)
 * Address ranges: 1800a9474-1800a954b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a9474(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int local_res8 [2];
  int local_res10 [2];
  undefined4 local_res18 [2];
  undefined8 local_res20;
  
  uVar5 = (int)param_2[1] - (int)*param_2;
  uVar6 = (int)((ulonglong)param_2[1] >> 0x20) - (int)((ulonglong)*param_2 >> 0x20);
  if ((uVar5 != *(uint *)(param_1 + 0x1e)) || (uVar6 != *(uint *)((longlong)param_1 + 0xf4))) {
    param_1[0x1e] = CONCAT44(uVar6,uVar5);
    local_res10[0] = 0;
    local_res8[0] = 0;
    bVar3 = FUN_18003353c(uVar5,uVar6,&local_res20,local_res18,local_res10,local_res8);
    iVar2 = local_res10[0];
    iVar1 = local_res8[0];
    if (bVar3) {
      if (((int)param_1[0x1d] != local_res10[0]) ||
         (*(int *)((longlong)param_1 + 0xec) != local_res8[0])) {
        cVar4 = (**(code **)(*param_1 + 0x160))
                          (param_1,local_res10[0],local_res8[0],local_res20,local_res18[0]);
        if (cVar4 == '\0') {
          param_1[0x1d] = 0;
        }
        else {
          *(int *)(param_1 + 0x1d) = iVar2;
          *(int *)((longlong)param_1 + 0xec) = iVar1;
        }
      }
    }
  }
  return;
}

