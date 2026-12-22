/*
 * FUN_100955bd at 100955bd
 * undefined4 __stdcall FUN_100955bd(uint param_1, int param_2, int param_3, uint param_4, int param_5, uint param_6, void * param_7)
 * Address ranges: 100955bd-100956d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100955bd(uint param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
            void *param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  byte bVar5;
  int iVar6;
  undefined4 local_8;
  
  iVar6 = param_5;
  uVar2 = param_1;
  local_8 = 0x8876086c;
  FUN_10003eef((void *)((int)&param_5 + 3),(byte)(*(uint *)(param_1 - 0x58e4) >> 2) & 1);
  pvVar4 = param_7;
  if ((iVar6 != 0) &&
     (((param_7 == (void *)0x0 || (param_7 == (void *)0x1)) &&
      (bVar5 = FUN_100971d2(uVar2 - 0x66b4), uVar3 = param_6, bVar5 != 0)))) {
    param_7 = (void *)(iVar6 + -0x68);
    param_1 = 0;
    if (*(uint *)(uVar2 + 0x5bd4) != 0) {
      param_1 = *(uint *)(uVar2 + 0x5bd4);
      param_1 = FUN_1009c445((void *)(uVar2 + 0x78),&param_1);
    }
    if (uVar3 == 0) {
      param_6 = *(uint *)((int)param_7 + 0x38);
      iVar6 = 0;
      if (param_6 != 0) {
        iVar6 = FUN_10095ff3((void *)(uVar2 - 0x59c0),&param_6);
      }
    }
    else {
      if ((param_1 == 0) || (*(char *)(*(int *)(param_1 + 0x85c) + 1) != '\x03')) {
        cVar1 = *(char *)(uVar3 + 0x278);
      }
      else {
        cVar1 = *(char *)(uVar3 + 0x279);
      }
      iVar6 = uVar3 + 0x14;
      if (cVar1 == '\0') {
        iVar6 = 0;
      }
    }
    if (iVar6 != 0) {
      local_8 = FUN_100055f3((void *)(uVar2 - 0x66b4),param_2,param_3,param_4,param_7,uVar2 + 0x6dc,
                             *(int *)(uVar2 + 0x5c24),iVar6,(uint)pvVar4,param_1);
    }
  }
  FUN_10003f38((char *)((int)&param_5 + 3));
  return local_8;
}

