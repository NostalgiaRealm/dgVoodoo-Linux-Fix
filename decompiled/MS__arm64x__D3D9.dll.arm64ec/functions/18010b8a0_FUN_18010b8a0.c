/*
 * FUN_18010b8a0 at 18010b8a0
 * undefined FUN_18010b8a0(void)
 * Address ranges: 18010b8a0-18010b933
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18010b8a0(longlong param_1,longlong param_2,uint param_3,int param_4,longlong param_5)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    do {
      plVar1 = (longlong *)(param_5 + uVar8 * 0x10);
      lVar7 = param_2 + (ulonglong)*(byte *)(param_2 + 0x214 + uVar8) * 8;
      cVar5 = *(char *)(lVar7 + 0x14);
      if ((1 << (ulonglong)((int)cVar5 & 0x1f) & param_3) == 0) {
        lVar7 = 0;
      }
      else {
        lVar6 = *(longlong *)(param_1 + 0x66c8 + (longlong)(int)cVar5 * 8);
        iVar2 = *(int *)(param_1 + 0x6748 + (longlong)(int)cVar5 * 4);
        *(int *)(plVar1 + 1) = iVar2;
        bVar4 = *(byte *)(lVar7 + 0x17);
        uVar3 = *(uint *)(param_1 + 0x6788 + (longlong)(int)cVar5 * 4);
        lVar7 = *(longlong *)(lVar6 + 8);
        *(undefined4 *)((longlong)plVar1 + 0xc) = 1;
        lVar7 = (ulonglong)(uint)(iVar2 * param_4) + (ulonglong)bVar4 * 4 + (ulonglong)uVar3 + lVar7
        ;
      }
      *plVar1 = lVar7;
      uVar3 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_2 + 8));
  }
  return;
}

