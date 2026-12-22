/*
 * FUN_180089730 at 180089730
 * undefined FUN_180089730(void)
 * Address ranges: 180089730-1800898cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180089730(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  if ((*(longlong *)(param_1 + 0x198) == 0) || (*(longlong *)(param_1 + 0x1d8) == 0)) {
    FUN_180087f28(param_1);
  }
  if (*(longlong *)(param_1 + 0x198) != 0) {
    uVar4 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
    lVar8 = param_1 + ((ulonglong)(uVar4 >> 6) + 0x4c) * 8;
    uVar6 = (ulonglong)(uVar4 >> 3) & 7;
    *(byte *)(lVar8 + uVar6) =
         *(byte *)(lVar8 + uVar6) & ((byte)(1 << ((ulonglong)uVar4 & 7)) ^ 0xff);
    lVar8 = (ulonglong)uVar4 * 0x28;
    iVar5 = (*__imp_USER32_dll_IsRectEmpty)(*(longlong *)(param_1 + 0x90) + lVar8 + 0x18);
    if (iVar5 == 0) {
      FUN_1800888a0(param_1,param_2,param_3);
      lVar7 = *(longlong *)(param_1 + 0x1f0) + lVar8;
      (*__imp_USER32_dll_UnionRect)
                (lVar7 + 0x18,lVar7 + 0x18,*(longlong *)(param_1 + 0x90) + lVar8 + 0x18);
      (*__imp_USER32_dll_SetRectEmpty)(*(longlong *)(param_1 + 0x90) + lVar8 + 0x18);
    }
    else if ((*(longlong *)(param_1 + 0xd0) != 0) &&
            (iVar5 = (*__imp_USER32_dll_IsRectEmpty)(lVar8 + 0x18 + *(longlong *)(param_1 + 0xd0)),
            iVar5 == 0)) {
      lVar7 = *(longlong *)(param_1 + 0xd0);
      iVar5 = *(int *)(lVar8 + lVar7 + 0x18);
      iVar1 = *(int *)(lVar8 + lVar7 + 0x1c);
      iVar2 = *(int *)(lVar8 + lVar7 + 0x20);
      iVar3 = *(int *)(lVar8 + lVar7 + 0x24);
      FUN_1800850e0(param_1,*(undefined8 *)(param_1 + 0x198),*(undefined8 *)(param_1 + 0xb8),param_2
                    ,param_3,lVar8 + lVar7 + 0x18);
      FUN_180088608((float)iVar5,(float)iVar1,(float)iVar2,(float)iVar3,param_1,param_2,param_3,0);
    }
  }
  return;
}

