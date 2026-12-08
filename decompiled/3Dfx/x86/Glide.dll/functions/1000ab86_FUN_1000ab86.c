/*
 * FUN_1000ab86 at 1000ab86
 * undefined1 __fastcall FUN_1000ab86(undefined4 * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 1000ab86-1000acdd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1000ab86(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      uVar2 = FUN_10007952(param_2,uVar5,(int *)&local_c);
      cVar1 = (char)uVar2;
    }
    else {
      iVar4 = FUN_1004fd1b(pbVar3,(byte *)"general");
      if (iVar4 == 0) {
        cVar1 = FUN_10007ab7(param_3,local_8,param_2,uVar5,local_c);
      }
      else {
        iVar4 = FUN_1004fd1b(pbVar3,(byte *)"glide");
        if (iVar4 == 0) {
          cVar1 = FUN_10008105(param_3,(int)local_8,param_2,uVar5,local_c);
        }
        else {
          iVar4 = FUN_1004fd1b(pbVar3,(byte *)"directx");
          if (iVar4 == 0) {
            cVar1 = FUN_10008899(param_3,(int)local_8,param_2,uVar5,local_c);
          }
          else {
            pcVar6 = "glideext";
            iVar4 = FUN_1004fd1b(pbVar3,(byte *)"glideext");
            if (iVar4 == 0) {
              cVar1 = FUN_100086a4(pcVar6,(int)local_8,param_2,uVar5);
            }
            else {
              iVar4 = FUN_1004fd1b(pbVar3,(byte *)"directxext");
              if (iVar4 == 0) {
                cVar1 = FUN_100090c8(param_3,(int)local_8,param_2,uVar5,local_c);
              }
              else {
                iVar4 = FUN_1004fd1b(pbVar3,(byte *)"generalext");
                if (iVar4 == 0) {
                  cVar1 = FUN_10009e54(param_3,(int)local_8,param_2,uVar5,local_c);
                }
                else {
                  pcVar6 = "debug";
                  iVar4 = FUN_1004fd1b(pbVar3,(byte *)"debug");
                  if (iVar4 != 0) {
                    return 0;
                  }
                  cVar1 = FUN_1000aa18(pcVar6,(int)local_8,param_2,uVar5);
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

