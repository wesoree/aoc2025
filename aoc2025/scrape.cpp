#include <curl/curl.h>
#include "scrape.h"

using namespace std;
namespace aocutils {
	// partially yoinked from zenrows
	string scrape(const string& url) {
		CURL* curl = curl_easy_init();
		string out;

		//get from puzzle input
		if (curl)
	}
}