/*
  Stockfish, a UCI chess playing engine derived from Glaurung 2.1
  Copyright (C) 2004-2026 The Stockfish developers (see AUTHORS file)

  Stockfish is free software: you can redistribute it and/or modify
  it under the terms of the GNU General Public License as published by
  the Free Software Foundation, either version 3 of the License, or
  (at your option) any later version.

  Stockfish is distributed in the hope that it will be useful,
  but WITHOUT ANY WARRANTY; without even the implied warranty of
  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
  GNU General Public License for more details.

  You should have received a copy of the GNU General Public License
  along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#ifndef SEARCHPARAMS_H_INCLUDED
#define SEARCHPARAMS_H_INCLUDED

// Search, move ordering and time management parameters. The ones that are not
// constexpr are UCI options for an SPSA tune (see the TUNE() calls in search.cpp).

namespace Stockfish::SearchParams {

// Late move reductions
inline int    LmrTable           = 2872;
inline int    LmrNotImproving    = 197;
inline int    LmrBase            = 948;
inline int    LmrPvNode          = 512;
inline int    LmrTtPv            = 929;
inline int    LmrTtPvDec         = 3023;
inline int    LmrTtPvDecPv       = 1004;
inline int    LmrTtPvDecAlpha    = 885;
inline int    LmrTtPvDecDepth    = 816;
inline int    LmrTtPvDecCut      = 940;
inline int    LmrOffset          = 697;
inline int    LmrCorrDiv         = 26310;
inline int    LmrCutNode         = 4026;
inline int    LmrCutNoTtMove     = 933;
inline int    LmrTtCapture       = 1079;
inline int    LmrCutoffCnt       = 264;
inline int    LmrCutoffCnt2      = 1095;
inline int    LmrCutoffAllNode   = 1138;
inline int    LmrTtMove          = 2179;
inline int    LmrStatScoreDiv    = 439;
inline int    LmrStatMain        = 2252;
inline int    LmrStatCont0       = 1126;
inline int    LmrStatCont1       = 1093;
inline int    LmrStatCapture     = 873;
inline int    LmrAllNode         = 276;
inline int    LmrDeeperMargin    = 53;
inline int    LmrShallowerMargin = 8;
inline int    LmrNoTtMoveFull    = 1127;
inline int    LmrFullDepthR1     = 5234;
inline int    LmrFullDepthR2     = 5487;
inline int    LmrHistDiv         = 3000;

// Pruning
inline int    RazorMargin        = 358;
inline int    RfpMargin          = 110;
inline int    RfpImproving       = 32;
inline int    NmpMargin          = 403;
inline int    NmpDepth           = 12;
inline int    NmpImproving       = 47;
inline int    NmpPriorFailHigh   = 50;
inline int    NmpBaseR           = 7;
inline int    NmpEvalDiv         = 259;
inline int    ProbCutMargin      = 222;
inline int    ProbCutImproving   = 64;
inline int    SmallProbCutMargin = 425;
inline int    LmpBase            = 12;
inline int    LmpDepth           = 4096;
inline int    DcBase             = 1536;
inline int    DcDepth            = 512;
inline int    DcImproving        = 1024;
inline int    DcCapture          = 4096;
inline int    DcHist             = 256;

// Refutation pruning also at PV nodes from this duck square of a piece move on (0 = off)
constexpr int RefutPv = 2;

// Futility and SEE pruning of captures and quiet moves
inline int    CaptFutBase   = 241;
inline int    CaptFutDepth  = 247;
inline int    CaptFutHist   = 134;
inline int    CaptSeeDepth  = 177;
inline int    CaptSeeHist   = 34;
inline int    ContHistPrune = 4136;
inline int    LmrMainHist   = 69;
inline int    QuietFutBase  = 158;
inline int    QuietFutDepth = 133;
inline int    QuietFutAlpha = 93;
inline int    QuietSee      = 23;
inline int    HindsightEval = 174;
inline int    OwMargin      = 17;

// Singular extensions
inline int    SeBetaMargin      = 59;
inline int    SeBetaTtPv        = 66;
inline int    SeDoubleBase      = -2;
inline int    SeDoublePv        = 204;
inline int    SeDoubleNoCapture = 152;
inline int    SeTripleBase      = 70;
inline int    SeTriplePv        = 279;
inline int    SeTripleNoCapture = 188;
inline int    SeTripleTtPv      = 81;

// Aspiration windows and optimism
inline int    AspDelta          = 15;
inline int    AspMssDiv         = 10193;
inline int    AspGrowth         = 47;
inline int    OptimismScoreMult = 456;
inline int    OptimismScoreDiv  = 85;

// Correction history
inline int    CorrPawnWeight    = 13806;
inline int    CorrMinorWeight   = 9512;
inline int    CorrNonPawnWeight = 11615;
inline int    CorrContWeight    = 7885;
inline int    CorrCont6Weight   = 6307;
inline int    CorrBonus         = 1061;

// Quiescence search
inline int    QsFutBase  = 294;
inline int    QsSee      = 74;
inline int    QsStandPat = 430;

// Constant added to the output of a standalone network
constexpr int EvalBias = -29;

// History updates
inline int    HistBonusMult    = 133;
inline int    HistBonusOffset  = 81;
inline int    HistBonusMax     = 1487;
inline int    HistBonusTtMove  = 364;
inline int    HistMalusMult    = 968;
inline int    HistMalusOffset  = 235;
inline int    HistMalusMax     = 2244;
inline int    HistQuietBonus   = 899;
inline int    HistQuietMalus   = 1159;
inline int    HistMalusDecay   = 921;
inline int    HistCaptureBonus = 1427;
inline int    HistCaptureMalus = 1489;
inline int    HistEarlyMalus   = 713;
inline int    HistDuckBonus    = 1024;
inline int    HistDuckMalus    = 1024;
inline int    HistDuckSqBonus  = 512;
inline int    HistDuckSqMalus  = 512;
inline int    MpDuckSqHist     = 1024;
inline int    HistTtCutBonus   = 131;
inline int    HistTtCutMalus   = 2210;
inline int    HistEvalDiff     = 11;

// Move picker
inline int    MpGoodQuiet         = -14000;
inline int    MpDuckRestPenalty   = 16000;
inline int    MpNeutralPenalty    = 2000;
constexpr int NeutralMaxDepth     = 8;
inline int    MpCaptureSeeDiv     = 18;
inline int    MpCapturePieceValue = 7;
inline int    MpThreat            = 20;
inline int    MpCheckBonus        = 16384;
inline int    MpCheckSee          = 75;
inline int    DuckKillerBonus     = 4000;
inline int    DuckPrevBonus       = 2000;

// Time management (see timeman.cpp and iterative_deepening())
constexpr int TmOptScale = 500;
constexpr int TmMaxScale = 1000;
constexpr int TmMaxFrac  = 8097;
constexpr int TmMtg      = 50;
constexpr int TmFeBase   = 1148;
constexpr int TmFeK1     = 230;
constexpr int TmFeK2     = 110;
constexpr int TmFeMin    = 576;
constexpr int TmFeMax    = 1728;
constexpr int TmRedLo    = 496;
constexpr int TmRedHi    = 1879;
constexpr int TmRedNum   = 1468;
constexpr int TmInstBase = 1077;
constexpr int TmInstCoef = 2229;
constexpr int TmIncDepth = 50;

}  // namespace Stockfish::SearchParams

#endif  // #ifndef SEARCHPARAMS_H_INCLUDED
