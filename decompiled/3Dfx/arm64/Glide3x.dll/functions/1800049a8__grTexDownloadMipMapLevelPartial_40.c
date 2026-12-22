/*
 * _grTexDownloadMipMapLevelPartial@40 at 1800049a8
 * undefined __cdecl _grTexDownloadMipMapLevelPartial@40(int param_1, uint param_2, uint param_3, int param_4, int param_5, uint param_6, uint param_7, undefined8 * param_8, uint param_9, uint param_10)
 * Address ranges: 1800049a8-180004b63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevelPartial_40
               (int param_1,uint param_2,uint param_3,int param_4,int param_5,uint param_6,
               uint param_7,undefined8 *param_8,uint param_9,uint param_10)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  int extraout_w1;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  
                    /* 0x49a8  77  _grTexDownloadMipMapLevelPartial@40
                       0x49a8  177  grTexDownloadMipMapLevelPartial */
  lVar9 = FUN_180008d78();
  if (*(char *)(lVar9 + 100) != '\0') {
    FUN_180063ef0((uint *)(lVar9 + 0x60));
    uVar11 = (ulonglong)param_9;
    uVar12 = (ulonglong)param_10;
    bVar1 = param_1 < *(int *)(*(longlong *)(lVar9 + 0x30) + 0x833);
    bVar6 = (int)param_9 <= (int)param_10;
    bVar7 = -1 < (int)param_9;
    if (((((((bVar1 && bVar6) && bVar7) && param_4 < 9) && param_3 == 8 ||
           ((((bVar1 && bVar6) && bVar7) && param_4 < 9) && (int)(param_3 - 8) < 0) !=
           ((((bVar1 && bVar6) && bVar7) && param_4 < 9) && SBORROW4(param_3,8))) &&
         (param_6 < 0x10)) && (param_5 + 3U < 7)) &&
       ((param_7 == 3 || ((param_3 & 1) == (uint)(param_7 != 1))))) {
      uVar10 = param_2 & 0xfffffff8;
      while ((int)param_3 < param_4) {
        iVar8 = FUN_180008408(param_7,param_4,param_4,param_5,param_6);
        uVar10 = iVar8 + uVar10;
        param_4 = extraout_w1 + -1;
      }
      lVar13 = *(longlong *)(lVar9 + 0x18);
      uVar3 = *(uint *)(lVar13 + (longlong)param_1 * 0x4e8 + 0x334);
      if (uVar10 < uVar3) {
        uVar4 = *(uint *)(&DAT_180064858 + (longlong)(int)param_3 * 4);
        uVar5 = uVar4 >> (ulonglong)((byte)(&DAT_180064853)[param_5] & 0x1f);
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        uVar2 = uVar4;
        if (param_5 < 0) {
          uVar2 = uVar5;
          uVar5 = uVar4;
        }
        lVar14 = *(longlong *)(lVar13 + 0x328);
        iVar8 = ((uVar5 | uVar2 << 0x10) >> 0x10) * (uint)(byte)(&DAT_180064888)[(int)param_6];
        uVar5 = iVar8 + ((int)uVar12 - (int)uVar11) * iVar8;
        if (uVar3 < uVar5 + uVar10) {
          uVar5 = uVar3 - uVar10;
        }
        uVar10 = *(int *)(lVar13 + (longlong)param_1 * 0x4e8 + 0x330) + uVar10 + iVar8 * (int)uVar11
        ;
        thunk_FUN_180001130((undefined8 *)(lVar14 + (ulonglong)uVar10),param_8,(ulonglong)uVar5);
        (**(code **)(**(longlong **)(lVar9 + 0x18) + 0x290))
                  (*(longlong **)(lVar9 + 0x18),lVar14 + (ulonglong)uVar10,uVar10,(ulonglong)uVar5);
      }
    }
    FUN_180063ee0((uint *)(lVar9 + 0x60));
  }
  return;
}

