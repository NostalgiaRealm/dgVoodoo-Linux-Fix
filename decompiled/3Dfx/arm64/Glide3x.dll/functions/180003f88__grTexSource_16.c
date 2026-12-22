/*
 * _grTexSource@16 at 180003f88
 * undefined __cdecl _grTexSource@16(int param_1, uint param_2, uint param_3, int * param_4)
 * Address ranges: 180003f88-1800040df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexSource_16(int param_1,uint param_2,uint param_3,int *param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  byte bVar9;
  
                    /* 0x3f88  88  _grTexSource@16
                       0x3f88  188  grTexSource */
  lVar8 = FUN_180008d78();
  if (*(char *)(lVar8 + 100) != '\0') {
    iVar3 = param_4[2];
    uVar5 = param_4[3];
    iVar4 = *param_4;
    iVar6 = param_4[1];
    FUN_180063ef0((uint *)(lVar8 + 0x60));
    if ((((param_1 < *(int *)(*(longlong *)(lVar8 + 0x30) + 0x833) && iVar6 < 9) && iVar4 < 9) &&
        (uVar5 < 0x10)) && (iVar3 + 3U < 7)) {
      uVar7 = *(uint *)(*(longlong *)(lVar8 + 0x30) + 0x82f);
      uVar2 = param_2 & 0xfffffff8;
      if (uVar7 < (param_2 & 0xfffffff8)) {
        uVar2 = uVar7;
      }
      lVar1 = (longlong)param_1 * 0x55 + *(longlong *)(lVar8 + 0x18);
      if ((((*(byte *)(lVar1 + 0x1f2) != param_3) || (*(uint *)(lVar1 + 0x1d2) != uVar2)) ||
          ((*(int *)(lVar1 + 0x1ea) != iVar3 ||
           ((*(uint *)(lVar1 + 0x1ee) != uVar5 || (*(int *)(lVar1 + 0x1e6) != iVar6)))))) ||
         (bVar9 = 0, *(int *)(lVar1 + 0x1e2) != iVar4)) {
        bVar9 = 1;
      }
      *(uint *)(lVar1 + 0x1d2) = uVar2;
      *(int *)(lVar1 + 0x1ea) = iVar3;
      *(uint *)(lVar1 + 0x1ee) = uVar5;
      *(int *)(lVar1 + 0x1e6) = iVar6;
      *(int *)(lVar1 + 0x1e2) = iVar4;
      *(char *)(lVar1 + 0x1f2) = (char)param_3;
      FUN_180008b68(lVar8,param_1,bVar9);
    }
    FUN_180063ee0((uint *)(lVar8 + 0x60));
  }
  return;
}

