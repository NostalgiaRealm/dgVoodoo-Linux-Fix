/*
 * FUN_10084a61 at 10084a61
 * int __fastcall FUN_10084a61(int * param_1, undefined4 param_2, undefined4 param_3, char param_4)
 * Address ranges: 10084a61-10084b46
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10084a61(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_c;
  
  uVar5 = 0;
  uVar6 = 0;
  do {
    if ((uint)param_1[9] <= uVar6) {
      iVar4 = param_1[0x42];
      if (param_4 == '\0') {
        if (iVar4 == -1) {
          iVar4 = param_1[0x18];
        }
      }
      else {
        if (iVar4 == -1) {
          iVar7 = 0x6c;
          iVar3 = 0;
          iVar4 = 0x48;
        }
        else {
          iVar3 = param_1[0x15];
          iVar7 = 0x114;
          iVar4 = 0xf0;
        }
        FUN_1008241e((void *)(iVar4 + (int)param_1),
                     CONCAT31((int3)((uint)param_2 >> 8),param_1[9] != 1),iVar3);
        iVar4 = *(int *)(iVar7 + (int)param_1);
      }
      if (uVar5 != 0) {
        FUN_1008355a(param_1,(int)(param_1 + 0x12),uVar5,param_1[0x18],0,0);
      }
      return iVar4;
    }
    iVar4 = param_1[0x41];
    if (iVar4 == 0) {
      iVar4 = param_1[0x17];
      param_2 = 0;
      if (iVar4 != 0) goto LAB_10084a8c;
    }
    else {
LAB_10084a8c:
      BVar2 = IsRectEmpty((RECT *)(iVar4 + 0x10 + param_1[0xb] * uVar6 * 0x20));
      param_2 = extraout_EDX;
      if (BVar2 == 0) {
        uVar5 = uVar5 | 1 << (uVar6 & 0x1f);
      }
    }
    local_c = 0;
    if (param_1[8] != 0) {
      do {
        cVar1 = (**(code **)(*param_1 + 4))(local_c,uVar6,1);
        if (cVar1 != '\0') {
          uVar5 = uVar5 | 1 << (uVar6 & 0x1f);
        }
        local_c = local_c + 1;
        param_2 = extraout_EDX_00;
      } while (local_c < (uint)param_1[8]);
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

