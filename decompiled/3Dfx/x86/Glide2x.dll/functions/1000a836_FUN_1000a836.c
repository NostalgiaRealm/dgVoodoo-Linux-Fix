/*
 * FUN_1000a836 at 1000a836
 * undefined1 __fastcall FUN_1000a836(undefined4 * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 1000a836-1000a98d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1000a836(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint local_c;
  undefined4 *local_8;
  
  cVar1 = '\x01';
  uVar5 = 0;
  local_c = 0;
  local_8 = param_1;
  do {
    uVar2 = (**(code **)(*param_2 + 0x14))();
    if (uVar2 <= uVar5) {
      return cVar1;
    }
    pbVar3 = (byte *)(**(code **)(*param_2 + 0x18))(uVar5);
    if (pbVar3 == (byte *)0x0) {
      uVar2 = FUN_10007602(param_2,uVar5,(int *)&local_c);
      cVar1 = (char)uVar2;
    }
    else {
      iVar4 = FUN_1004f99b(pbVar3,(byte *)"general");
      if (iVar4 == 0) {
        cVar1 = FUN_10007767(param_3,local_8,param_2,uVar5,local_c);
      }
      else {
        iVar4 = FUN_1004f99b(pbVar3,(byte *)"glide");
        if (iVar4 == 0) {
          cVar1 = FUN_10007db5(param_3,(int)local_8,param_2,uVar5,local_c);
        }
        else {
          iVar4 = FUN_1004f99b(pbVar3,(byte *)"directx");
          if (iVar4 == 0) {
            cVar1 = FUN_10008549(param_3,(int)local_8,param_2,uVar5,local_c);
          }
          else {
            pcVar6 = "glideext";
            iVar4 = FUN_1004f99b(pbVar3,(byte *)"glideext");
            if (iVar4 == 0) {
              cVar1 = FUN_10008354(pcVar6,(int)local_8,param_2,uVar5);
            }
            else {
              iVar4 = FUN_1004f99b(pbVar3,(byte *)"directxext");
              if (iVar4 == 0) {
                cVar1 = FUN_10008d78(param_3,(int)local_8,param_2,uVar5,local_c);
              }
              else {
                iVar4 = FUN_1004f99b(pbVar3,(byte *)"generalext");
                if (iVar4 == 0) {
                  cVar1 = FUN_10009b04(param_3,(int)local_8,param_2,uVar5,local_c);
                }
                else {
                  pcVar6 = "debug";
                  iVar4 = FUN_1004f99b(pbVar3,(byte *)"debug");
                  if (iVar4 != 0) {
                    return 0;
                  }
                  cVar1 = FUN_1000a6c8(pcVar6,(int)local_8,param_2,uVar5);
                }
              }
            }
          }
        }
      }
    }
    uVar5 = uVar5 + 1;
  } while (cVar1 != '\0');
  return 0;
}

