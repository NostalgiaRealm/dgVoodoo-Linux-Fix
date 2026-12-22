/*
 * FUN_18000cbec at 18000cbec
 * char __fastcall FUN_18000cbec(undefined4 * param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 18000cbec-18000cda7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_18000cbec(undefined4 *param_1,longlong *param_2,ulonglong param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  longlong *plVar5;
  byte *pbVar6;
  ulonglong uVar7;
  uint uVar8;
  uint local_res20 [2];
  
  local_res20[0] = 0;
  cVar1 = '\x01';
  uVar8 = 0;
  while( true ) {
    uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
    if (uVar2 <= uVar8) {
      return cVar1;
    }
    uVar7 = (ulonglong)uVar8;
    plVar5 = param_2;
    pbVar4 = (byte *)(**(code **)(*param_2 + 0x30))();
    if (pbVar4 == (byte *)0x0) {
      cVar1 = FUN_180009748(plVar5,uVar7,param_2,uVar8,(int *)local_res20);
    }
    else {
      iVar3 = FUN_18005c850(pbVar4,(byte *)"general");
      if (iVar3 == 0) {
        cVar1 = FUN_180009914(param_3,param_1,param_2,uVar8,local_res20[0]);
      }
      else {
        iVar3 = FUN_18005c850(pbVar4,(byte *)"glide");
        if (iVar3 == 0) {
          cVar1 = FUN_180009f88(param_3,(longlong)param_1,param_2,uVar8,local_res20[0]);
        }
        else {
          iVar3 = FUN_18005c850(pbVar4,(byte *)"directx");
          if (iVar3 == 0) {
            cVar1 = FUN_18000a74c(param_3,(longlong)param_1,param_2,uVar8,local_res20[0]);
          }
          else {
            pbVar6 = pbVar4;
            iVar3 = FUN_18005c850(pbVar4,(byte *)"glideext");
            if (iVar3 == 0) {
              cVar1 = FUN_18000a53c(pbVar6,(longlong)param_1,param_2,uVar8);
            }
            else {
              iVar3 = FUN_18005c850(pbVar4,(byte *)"directxext");
              if (iVar3 == 0) {
                cVar1 = FUN_18000af54(param_3,(longlong)param_1,param_2,uVar8,local_res20[0]);
              }
              else {
                iVar3 = FUN_18005c850(pbVar4,(byte *)"generalext");
                if (iVar3 == 0) {
                  cVar1 = FUN_18000bd1c(param_3,(longlong)param_1,param_2,uVar8,local_res20[0]);
                }
                else {
                  iVar3 = FUN_18005c850(pbVar4,(byte *)"debug");
                  if (iVar3 != 0) {
                    return '\0';
                  }
                  cVar1 = FUN_18000ca14(pbVar4,(longlong)param_1,param_2,uVar8);
                }
              }
            }
          }
        }
      }
    }
    if (cVar1 == '\0') break;
    uVar8 = uVar8 + 1;
  }
  return '\0';
}

